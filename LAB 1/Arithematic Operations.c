#include<stdio.h>
void main()
{
	int num1 , num2, sum , diff, mul;
	int div,mod;
	scanf("%d %d",&num1 , &num2);
	sum = num1+num2;
	diff=num1-num2;
	mul=num1*num2;
	div=num1/num2;
	mod=num1%num2;
	printf("%d\n",sum);
	printf("%d\n",diff);
	printf("%d\n",mul);
	printf("%d\n",div);
	printf("%d\n",mod);
}
