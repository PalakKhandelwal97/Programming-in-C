#include<stdio.h>
#include<math.h>
void main()
{
	float a,b,c,D,root1,root2;
	printf("Enter coefficients a, b and c: ");
	scanf("%f%f%f",&a,&b,&c);
	D=(b*b)-4*a*c;
	if(D>0)
	{
		root1=(-b+sqrt(D))/(2*a);
		root2=(-b-sqrt(D))/(2*a);
		printf("root1 = %.2f and root2 = %.2f",root1,root2);
	}
	else if(D==0)
	{
		root1=root2= -b/(2*a);
		printf("root1 = root2 = %.2f",root1);
	}
	else
	{
		float realpart = -b/(2*a);
		float imgpart = sqrt(-D)/(2*a);
		printf("root1 = %.2f+%.2fi and root2 = %.2f-%.2fi",realpart,imgpart,realpart,imgpart);
	}
}