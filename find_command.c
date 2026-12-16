
#include "simple_shell.h"

/**
 * find_command - searches for a command in the PATH
 * @command: command entered by the user
 *
 * Return: full executable path if found, NULL otherwise
 */
char *find_command(char *command)
{
    char *path_env;
    char *path_copy;
    char *directory;
    char *saveptr;
    char *candidate;
    size_t size;

    if (command == NULL || command[0] == '\0')
        return (NULL);

    /* If command contains '/', check it directly */
    if (strchr(command, '/') != NULL)
    {
        if (access(command, X_OK) == 0)
            return (strdup(command));

        return (NULL);
    }

    /* Get the PATH environment variable */
    path_env = getenv("PATH");

    if (path_env == NULL)
        return (NULL);

    /* Make a copy because tokenization modifies the string */
    path_copy = strdup(path_env);

    if (path_copy == NULL)
        return (NULL);

    /* Split PATH using ':' */
    saveptr = NULL;
    directory = strtok_r(path_copy, ":", &saveptr);

    while (directory != NULL)
    {
        /* Calculate memory needed for the full path */
        size = strlen(directory) + strlen(command) + 2;

        candidate = malloc(size);

        if (candidate == NULL)
        {
            free(path_copy);
            return (NULL);
        }

        /* Build directory/command */
        snprintf(candidate, size, "%s/%s", directory, command);

        /* Check if the command is executable */
        if (access(candidate, X_OK) == 0)
        {
            free(path_copy);
            return (candidate);
        }

        free(candidate);

        /* Move to the next directory */
        directory = strtok_r(NULL, ":", &saveptr);
    }

    free(path_copy);

    return (NULL);
}
