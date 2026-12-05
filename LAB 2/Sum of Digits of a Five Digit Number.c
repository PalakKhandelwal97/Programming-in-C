#include<stdio.h>
void main()
{
	int num,sum,temp;
	scanf("%d",&num);
	if(10000<num && num<99999)
	{
		temp=num;
		while(temp>0)
			{
				sum +=temp%10;
				temp=temp/10;
			}
		printf("%d\n",sum);
	}
	else
	{
		printf("Invalid input\n");
	}
}