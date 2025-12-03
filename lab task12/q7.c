#include <stdio.h>
#include <string.h>

int palindromeCheck(char string[], int start, int end){
	
	if (start >= end){
		return 1;
	}
	
	if(string[start] == string[end]){
		return palindromeCheck(string, start+1, end-1);
	}
	else{
		return 0;
	}
}

int main(){
	char string[50];
	
	printf("Enter A string: ");
	fgets(string, sizeof(string), stdin);
	string[strcspn(string, "\n")] = '\0';
	strlwr(string);
	int end = strlen(string) - 1;
	int start = 0;
	int result = palindromeCheck(string, start , end);
	
	if(result){
		printf("string is palindrome");
	}
	else{
		printf("Not palindrome");
	}
}