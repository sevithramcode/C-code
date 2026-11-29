#include <stdio.h>

int main(){

	int class;
	int numSub;
	
	printf("What class are you in:   \n\n");
	scanf("%d", &class);
	
	switch(class){
		case 1:
			printf("How many classes did you fail:   \n\n");
			scanf("%d", &numSub);
			switch(numSub){
				case 1:
					printf("You get 5 extra grace marks per subject");
					break;
				case 2:
					printf("You get 5 extra grace marks per subject");
					break;
				case 3:
					printf("You get 5 extra grace marks per subject");
					break;
				default:
					printf("You get 0 grace points");}
			break;
		case 2:
			printf("How many classes did you fail:   \n\n");
			scanf("%d", &numSub);
			switch(numSub){
				case 1:
					printf("You get 4 extra grace marks per subject");
					break;
				case 2:
					printf("You get 4 extra grace marks per subject");
					break;
				default:
					printf("You get 0 grace points");}
			break;
		case 3:
			printf("How many classes did you fail:   \n\n");
			scanf("%d", &numSub);
			switch(numSub){
				case 1:
					printf("You get 5 extra grace marks per subject");
					break;
				default:
					printf("You get 0 grace points");
			}
			break;
		default:
			printf("Enter a viable number");
	}
	return 0;
}			