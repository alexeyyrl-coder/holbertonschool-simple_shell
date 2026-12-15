#ifndef SIMPLE_SHELL_H
#define SIMPLE_SHELL_H

#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <sys/stat.h>

extern char **environ; /* la variable globale qui contient les variables d'environnement du processus*/

void forkos(char *command, char **args); /* fonction responsable des fork process*/
int whileprocess(char *program_name); /* la boucle infinie qui est le coeur le shell*/

char **tokenizator(char *args_chain, const char *separator); /* la fonction découpe le PATH en ligne de commande */
char *user_input(void); /* Recupere et nettoie la saisie utilisateur */
char *find_command(char *command); /* la fonction charger de retrouver les commandes */

#endif /* SIMPLE_SHELL_H */
