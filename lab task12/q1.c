#include <stdio.h>
#include <stdlib.h>

int main(){
	int size;
	
	printf("Enter Size Of Array: ");
	scanf("%d", &size);
	
	int *array = malloc(size * sizeof(int));
	
	for(int i = 0; i < size; i++){
		
		printf("Enter Element %d: ", i+1);
		scanf("%d", &array[i]);

	}
	printf("\nElements Stored:\n");
	
	for(int i = 0; i < size; i++) printf("array[%d]: %d \n",i,array[i]);
	free(array);
}