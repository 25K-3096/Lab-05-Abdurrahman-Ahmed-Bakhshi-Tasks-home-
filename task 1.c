#include <stdio.h>

int main(){
	int age;
	printf("Enter your age: ");
	scanf("%d", &age);
	if (age < 5){
		printf("Free");
	}
	else if(age <66){
		printf("Standard");
	}
	else{
		printf("Discount");
	}
	
	
	return 0;
}
