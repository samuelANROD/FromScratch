#include <stdio.h>
#include <unistd.h>
#include "commands.h"

int cmd_pwd(int argc, char **argv) {
	(void)argc;
	(void)argv;

	char way[4096];
	
	if (getcwd(way, sizeof(way)) == NULL ) {
		perror("pwd");
		return 1;
	} 

	printf("%s\n", way);
	return 0;
}
