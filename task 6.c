#include <stdio.h>

int main(){
	char room,action;
	printf("Enter room, 'L' for Living room and 'K' for Kitchen: \n");
	scanf(" %c", &room);
	printf("Enter the action you want to take, 'L' for Lighting and 'T' for thermostat: \n");
	scanf(" %c", &action);
	switch(room){
		case 'L':
			switch(action){
			    case 'L':
					printf("Adjusting ambient lighting.");
					break;
				case 'T':
					printf("Setting living room temperature.");
					break;
			}
			break;
		case 'K':
			switch(action){
			    case 'L':
					printf("Turning on bright task lighting.");
					break;
				case 'T':
					printf("Setting kitchen temperature.");
					break;
			}
	}
	
	
	
	
	return 0;
}
