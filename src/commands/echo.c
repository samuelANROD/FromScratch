#include <stdio.h>
#include <commands.h>

int cmd_echo(int argc, char **argv) {
		
	for (int i = 1; i < argc; i++) { 
		printf("%s\n", argv[i]);
	} 
	
	return 0;
}
