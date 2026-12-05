#include <stdio.h>
#include <math.h>
void main()
{
	int i,n;
	float arr[100];
	float sum=0 ,mean,var=0,dev;
	printf("Enter the number of values: ");
	scanf("%d",&n);
	printf("Enter values : ");
	for(i=0;i<n;i++)
		{
			scanf("%f",&arr[i]);
			sum+=arr[i];
		}
	mean=sum/n;
	for(i=0;i<n;i++)
		{
			var+=(arr[i]-mean)*(arr[i]-mean);
		}
	var=var/n;
	dev=sqrt(var);
	printf("Mean = %.2f\n",mean);
	printf("Variance = %.2f\n",var);
	printf("Deviation = %.2f\n",dev);
}