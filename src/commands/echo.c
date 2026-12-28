#include <stdio.h>
#include "commands.h"

int cmd_echo(int argc, char **argv) {
	
	// goes through what is written
	for (int i = 1; i < argc; i++) { 
	
		if (i != argc - 1) {
			printf("%s ", argv[i]);
		} else {
			printf("%s", argv[i]);
		}
	} 
	
	printf("\n");
	return 0;
}
