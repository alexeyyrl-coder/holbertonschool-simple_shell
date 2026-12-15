#include "simple_shell.h"

int whileprocess(char *program_name)
{

	char *buffer = NULL;
	(void)program_name;

	while (1)
	{
		if (isatty(STDIN_FILENO))
		{
			printf("#skibidi_67$ "); /* j'ai mis ça pour le kiffe je vais changer plus tard*/
			fflush(stdout); /* le fflush force l'affichage du terminal */
		}
		
		buffer = user_input(); /* une fonction char *user_input(void) qui prend les input du clavier */

		
		if (!buffer) /* gestion des erreur */
		{
			/* Cela évite d'ajouter un retour à la ligne inutile à la fin du mode non interactif */
			if (isatty(STDIN_FILENO))
			printf("\n");
			return (0);
		}

		if (*buffer != '\0')
		{
			/*c'est ici que tu va appeler le Forkos la fonction qui gérent les fork du programme*/
			char *args[2];

			args[0] = buffer;
			args[1] = NULL;

			forkos(buffer,args);
		}
		
		
		free(buffer);
	}
	

}