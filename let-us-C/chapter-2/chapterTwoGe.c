#include <stdio.h>

int main(){
	
	int side1;
	int side2;
	int side3;
	
	printf("Please input the first side of the triangle:   ");
	scanf("%d", &side1);
	
	printf("Please input the second side of the triangle:   ");
	scanf("%d", &side2);
	
	printf("Please input the third side of the triangle:   ");
	scanf("%d", &side3);
	
	if ( (side1 + side2 > side3) &&
	     (side1 + side3 > side2) &&
		 (side2 + side3 > side1)) {
			 printf("The triangle is valid");
		 }else{
			 printf("The triangle is not valid");
		 }

return 0;

}