#include <stdio.h>
#include <stdlib.h>

int main(){
	
	int *array = calloc(5, sizeof(int));
	
	printf("Initially (calloc): \n");
	for(int i = 0; i < 5; i++) printf("array[%d]: %d\n", i+1, array[i]);
	
	for(int i = 0; i < 5; i++) array[i] = i+2;
	
	printf("\nAfter Modifications: \n");
	for(int i = 0; i < 5; i++) printf("array[%d]: %d\n", i+1, array[i]);
	
	free(array);
	
	array = malloc(5 * sizeof(int));
	
	printf("\nInitially(malloc): \n");
	for(int i = 0; i < 5; i++) printf("array[%d]: %d\n", i+1, array[i]);
	
	for(int i = 0; i < 5; i++) array[i] = i+2;
	
	printf("\nAfter Modifications: \n");
	for(int i = 0; i < 5; i++) printf("array[%d]: %d\n", i+1, array[i]);
	
	free(array);
	
	
}