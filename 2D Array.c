#include <stdio.h>

int main()
{
	int n,m;
	printf("Enter Rows and column:");
	scanf("%d %d",&n,&m);
	int a[n][m];
	printf("values :\n");
	for(int i=0; i<n; i++)
	{
		for(int j=0; j<m; j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	printf("Array : \n");
	for(int i=0; i<n; i++ )
	{
		for(int j=0; j<m; j++)
		{
			printf("%d ",a[i][j]);

		}
		printf("\n");
	}

	return 0;
}