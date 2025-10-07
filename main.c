#include <stdio.h>

int is_pow4(int n)
{
	int k=0;
	if((n&(n-1))==0)
  {
	while(n!=1)
	{
		n=n>>1;
		k++;
	}
	if(k%2==0)
		return 1;
  }
		return 0;
}

int main(void)
{
	int n;

	scanf("%d", &n);

	if (is_pow4(n))
		printf("TRUE\n");
	else
		printf("FALSE\n");

	return 0;
}
