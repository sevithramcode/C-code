#include <stdio.h>

int main() {
    int num;
    int picked;
    int i;
    int isPrime;
    int fact;

    printf("Please enter a number: ");
    scanf("%d", &num);

	do
	{
		printf("\nPlease choose one of the following: \n");
		printf("1. Factorial of a number\n");
		printf("2. Prime or not\n");
		printf("3. Odd or even\n");
		printf("4. Exit\n");
		scanf("%d", &picked);

		switch(picked) {
			{case 1:
					fact = 1;
					for (i = 1; i <= num; i++) {
						fact *= i;
					}
					printf("Factorial of %d = %d\n", num, fact);
				}
				break;

			case 2:
				if (num <= 1) {
					printf("%d is not a prime number.\n", num);
				} else {
					isPrime = 1;
					for (i = 2; i * i <= num; i++) {
						if (num % i == 0) {
							isPrime = 0;
							break;
						}
					}
					if (isPrime)
						printf("%d is a prime number.\n", num);
					else
						printf("%d is not a prime number.\n", num);
				}
				break;

			case 3:
				if (num % 2 == 0)
					printf("%d is an even number.\n", num);
				else
					printf("%d is an odd number.\n", num);
				break;

			case 4:
				printf("Exiting the program.\n");
				return 0;

			default:
				printf("Invalid choice! Please select a number between 1 and 4.\n");
		}
	}while( picked != 4);
	  
		return 0;
	
}