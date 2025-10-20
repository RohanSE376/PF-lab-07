#include<stdio.h>
int main(){
	char str[100]; 
	
	printf("Enter characters");
	scanf("%[^0-9]",str);
	
	printf("%s",str);
	return 0;
}
