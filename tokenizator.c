#include "simple_shell.h"

char **tokenizator(char *args_chain, const char *separator)
{
	char *token;
	char *tok_count;
	char **arg_out;
	int i;

	if (!args_chain || !separator)
		return (NULL);

	tok_count = strdup(args_chain);
	if (!tok_count)
		return (NULL);
	
	token = strtok(tok_count, separator);
	for(i = 0; token; i++)
		token = strtok(NULL, separator);
	
	free(tok_count);

	arg_out = malloc(sizeof(char*) * (i + 1));
	if (!arg_out)
		return(NULL);

	token = strtok(args_chain, separator);

	for(i = 0; token; i++)
	{
		arg_out[i] = token;
		token = strtok(NULL, separator);
	}

	arg_out[i] = NULL;

	return (arg_out);
}
