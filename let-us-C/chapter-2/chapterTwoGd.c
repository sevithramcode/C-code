#include <stdio.h>

int main(){
	
	int daysLate;
	
	printf("Please input the number of days the member is late to return the book:   ");
	scanf(" %d", &daysLate);
	
	if ( daysLate <= 5 ){
		printf("You owe the library 50 paise");
	    }else if ( daysLate > 5 && daysLate <= 10 ){
			printf("You owe the library 1 rupee");
			}else if ( daysLate > 10 && daysLate <= 30 ){
				printf("You owe the library 5 rupees");
			    }else if ( daysLate > 30 ){
					printf("Your membership has been cancelled");
					}
					
return 0;
				}