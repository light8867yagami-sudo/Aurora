# include <stdio.h>
int main()
{
	float a;
	printf("enter a number: ");
	scanf("%f", &a);
	float b;
	printf("enter a number: ");
	scanf("%f", &b);
	float sum = a + b;
	printf("if we add those numbers we get: %.2f",sum);
	return 0;
}
