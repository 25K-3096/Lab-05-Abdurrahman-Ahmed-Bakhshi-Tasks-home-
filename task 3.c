#include <stdio.h>
int main(){
	int a,b,c, disc;
	printf("enter values for the quadratic formula , ax^2 + bx + c in order, enter a: ");
	scanf("%d", &a);
	printf("enter b: ");
	scanf("%d", &b);
	printf("enter c: ");
	scanf("%d", &c);
	disc = b*b - 4*a*c;
	if (disc > 0){
		printf("two real roots");
	}
	else if (disc == 0){
		printf("one real root");
	}
	else{
		printf("imaginary roots");
	}
	return 0;
}
