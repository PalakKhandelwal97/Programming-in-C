#include <stdio.h>
void main()
{
	int i,j,n,m;
	int isLower=1;
	printf("Enter no of rows, columns: ");
	scanf("%d%d",&n,&m);
	printf("Enter elements of matrix:");
	int matrix[n][m];
	for(i=0;i<n;i++)
		{
			for(j=0;j<m;j++)
				{
					scanf("%d",&matrix[i][j]);
				}
		}
	for(i=0;i<n;i++)
		{
			for(j=i+1;j<m;j++)
				{
					if(matrix[i][j]!=0)
					{
						isLower=0;
						break;
					}
				}
		}
	if(m!=n)
		printf("Matrix must be square matrix\n");
	else if(isLower==1)
		printf("Lower triangular matrix\n");
	else
		printf("Not a lower triangular matrix\n");
	
}