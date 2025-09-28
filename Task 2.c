#include <stdio.h>
int main(){
	int powerOn;
	char lightColor;
	printf("Enter 1 if power is on, enter 0 if power is off: ");
	scanf("%d", &powerOn);
	if (powerOn == 1){
		printf("Enter what color the light is, R for red, Y for yellow and G for green: ");
		scanf(" %c", &lightColor);
		switch(lightColor){
			case 'R':printf("Stop");
			break;
			case 'Y':printf("Caution");
			break;
			case 'G':printf("Go");
			break;
		}
	}
	else{
		printf("Signal Off");
	}
	
	
	
	
	return 0;
}
