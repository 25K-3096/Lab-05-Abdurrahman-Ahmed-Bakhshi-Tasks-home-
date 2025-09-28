#include <stdio.h>

int main(){
	int username = 1;
	int password = 2;
	int inputname;
	int inputpass;
	printf("Enter Username: ");
	scanf("%d", &inputname);
	if (inputname != username){
		printf("Username not found");
	}
	else{
		printf("Enter Password: ");
		scanf("%d", &inputpass);
		if (inputpass == password){
			printf("Login Successful");
		}
		else{
			printf("Incorrect password");
		}
	}
	
	
	
	
	return 0;
}


