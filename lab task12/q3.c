#include <stdio.h>
#include <stdlib.h>

struct Student{
	char name[50];
	int marks;
};

int main() {
	 int size;
	 
	 printf("Enter Number Of Students Data You Want To Enter: ");
	 scanf("%d", &size);
	 
	 printf("\n");
	 
	struct Student *student = malloc(size * sizeof(struct Student));
	
	for(int i = 0; i < size; i++){
		
		printf("Enter Name %d: ", i +1);
		scanf("%s", student[i].name);
		
		printf("Enter Marks %d: ", i +1);
		scanf("%d", &student[i].marks);
		
		printf("\n");
	}
	
	printf("Data OF Students Who Scored Greater Than 75 Marks:\n");
	
	for(int i = 0; i < size; i++){
		if(student[i].marks > 75){
			printf("Name: %-20s  Marks: %d\n",student[i].name, student[i].marks);
		}
	}
	
	free(student);
}