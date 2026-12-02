// A calculator software to perform addition, subtraction, multiplication,division
#include<stdio.h>
int main()
{
	int choicee;
	float num1,num2,result;
	printf("-------Calculator---------\n");
	printf("For addtion press 1\n");
	printf("For subtraction press 2\n");
	printf("For multiplication press 3\n");
	printf("For division press 4\n");
	printf("Enter respective integer value(1-4)\n");
	scanf("%d", &choicee);
	printf("Enter the first number: \n");
	scanf("%f", &num1);
	printf("Enter the second number: \n");
	scanf("%f", &num2);
	switch(choicee)
	{
		
		
			case 1:
			result=num1+num2;
			printf("The sum is %.3f",result);
			break;
		
		
		case 2:
			result=num1-num2;
			printf("The difference is %.3f",result);
			break;
			
		
		
			case 3:
				result=num1*num2;
				printf("The multiplication is %.2f",result);
				break;
		
			
				case 4:
					result=num1/num2;
					printf("The division is %.2f",result);
					break;
				
			
			
	}
	if(choicee>=5){
		printf("Please recheck which operator do you want to use ");
	}
	if(num2==0){
		printf("Infinite");
	}
	return 0;
	
}
