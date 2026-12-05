#include <stdio.h>
#include <math.h>
void main()
{
	int i,n,arr[100];
	int possum=0,negsum=0;
	scanf("%d",&n);
	for(i=0;i<n;i++)
		{
			scanf("%d",&arr[i]);
		
	if(arr[i]>0)
		possum+=arr[i];
	else
		negsum+=arr[i];
		}
	printf("%d\n",possum);
	printf("%d\n",negsum);
}