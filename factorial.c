#include <stdio.h>
int main ()
{
	int n,i, fact=1;
	printf("enter a numberl: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		fact=fact*i;
	}
	printf("fact of %d = %d",n,fact);
	return 0;
}
