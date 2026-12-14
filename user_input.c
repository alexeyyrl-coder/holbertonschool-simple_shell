#include "simple_shell.h"

/* cette fonction est responsable de l'unput du clavier et de l'allocation de la mémoir */

char *user_input(void)
{
	size_t taille = 0; /* représente la taille alouer par le getline */
	ssize_t use_tak; /* combinne l'allocation de mémoir et la chaine de caractére */
	char *command = NULL; /* cette valeur représent la chain de char entré par l'utilisateur */

	use_tak = getline(&command, &taille, stdin); /* le coeur de la fonction elle prendre les entrés du clavier utilisateur, via le flag stdin */
	/* attention getline fait du malloc automatique*/

	if (use_tak <= -1) /* retrourne null et libérent la mémoire */
	{
		free(command);
		return(NULL);
	}

	if (command[use_tak - 1] == '\n') /*fonction charger de rampacer le \n par /0 */
		command[use_tak - 1] = '\0';
	
		return (command);
}