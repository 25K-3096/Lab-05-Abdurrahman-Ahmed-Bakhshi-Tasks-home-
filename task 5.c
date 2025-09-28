#include <stdio.h>
int main(){
	int hasPrerequisite;
	int CourseFull;
	if (hasPrerequisite == 1){
		if (CourseFull == 0){
			printf("Enrolled successfully");
		}
		else{
			printf("Cannot enroll: course is full");
		}
	}
	else{
			if (CourseFull == 0){
				printf("Cannot enroll:prerequisite missing");
			}
			else{
				printf("Cannot enroll: prerequisite missing and course is full");
			}
	}
	
	
	
	return 0;
}
