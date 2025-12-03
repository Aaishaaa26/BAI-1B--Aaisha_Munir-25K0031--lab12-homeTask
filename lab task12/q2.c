#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
	char *string = NULL;
	int size = 0;
	int length = 1;
	char c;
	
	string = malloc(length);
	
	printf("Enter a Line: ");
	
	while ((c = getchar()) != '\n' ){
		if(size + 1 >= length){
        length = length * 2;
        string = realloc(string, length);
        }
        string[size++] = c;
	}
	
	string[size] = '\0';
	
	printf("Reversed string:\n");
    for (int i = size - 1; i >= 0; i--) printf("%c", string[i]);

    free(string);
}
