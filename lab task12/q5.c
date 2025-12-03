#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
	char string1[20], string2[20]; //excluding white spaces, since qs didnt specified 
	
	printf("Enter String 1: "); 
	scanf("%s", string1);
	
	printf("Enter String 2: ");
	scanf("%s", string2);
	
	int len = strlen(string1) + strlen(string2) + 2; // +1 for space and another +1 for null term
	
	char *string3 = malloc(len * sizeof(char));
	
	strcpy(string3, string1);
	string3[strcspn(string3, "\0")] = ' ';
	strcat(string3, string2);
	
	printf("Concadenated Version: %s", string3);
	
	free(string3);	
}