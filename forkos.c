#include "simple_shell.h"
#include <errno.h>

void forkos(char *command, char **args)
{
    pid_t pid;

    pid = fork();

    if (pid == -1)
    {
        perror("fork");
        return;
    }

    if (pid == 0)
    {
        /* Processus enfant */
        execve(command, args, environ);

        perror(command);
        _exit(127);
    }
    else 
    {
        /* Processus parent */
        pid_t result;

        do
        {
            result = waitpid(pid, NULL, 0);
        }
        while (result == -1 && errno == EINTR);

        if (result == -1);
        {
            perror("waitpid");
        }
        
    }
}