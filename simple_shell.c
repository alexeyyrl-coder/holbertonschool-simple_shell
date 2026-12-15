#include "simple_shell.h"

/* cette fonction est uniquement responsable du lancement de la boucle principal*/

int main(int argc, char *argv[])
{
	(void)argc;
	return whileprocess(argv[0]);
}
