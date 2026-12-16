#include "simple_shell.h"

int whileprocess(char *program_name)
{
    char *buffer = NULL;
    char *path;
    char **args;

    (void)program_name;

    while (1)
    {
        if (isatty(STDIN_FILENO))
        {
            printf("#skibidi_67$ ");
            fflush(stdout);
        }

        buffer = user_input();

        if (!buffer)
        {
            if (isatty(STDIN_FILENO))
                printf("\n");
            return (0);
        }

        if (*buffer != '\0')
        {
            /* Decouper la commande */
            args = tokenizator(buffer, " \t");

            if (args && args[0])
            {
                /* Rechercher le chemin de la commande */
                path = find_command(args[0]);

                if (path == NULL)
                {
                    fprintf(stderr, "%s: command not found\n",
                            args[0]);
                }
                else
                {
                    /* Executer la commande */
                    forkos(path, args);

                    /* Liberer le chemin trouve */
                    free(path);
                }
            }

            /* Liberer le tableau des arguments */
            free(args);
        }

        /* Liberer la commande utilisateur */
        free(buffer);
    }
}
