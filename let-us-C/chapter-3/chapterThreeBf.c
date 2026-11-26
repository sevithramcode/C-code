#include <stdio.h>

int main(){
	
	int number;
	int firstDigit;
	int secondDigit;
	int thirdDigit;
	
	printf("The Armstrong values between 1 and 500 are:   \n");
	for( number = 1, number > 500 , number ++ ){
		
		    firstDigit = number / 100;
			secondDigit = (number % 100) / 10;
			thirdDigit = number % 10;

            if ( firstDigit * firstDigit * firstDigit + secondDigit * secondDigit * secondDigit	+ thirdDigit * thirdDigit * thirdDigit ) {
                    printf("%d is a Armstrong value", number);
			}
	}
	
	return 0;
}
			
		
		