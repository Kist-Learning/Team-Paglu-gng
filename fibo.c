#include<stdio.h>
int main()
{
	int a=0,b=1;
	int c=0,n=0;
	printf("\n How many nos do you want in your fibonacci series?");
	scanf("%d",&n);
	printf("\n %d \n %d",a,b);
	int i=1;
	while(i<=n-2)
	{
		c=a+b;
		printf("\n %d",c);
		a=b;
		b=c;
		i++;
	}
	return 0;
}