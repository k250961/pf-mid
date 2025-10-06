//K250961

#include <stdio.h>

int main(void)
{
	int n;
	
	printf("Input: ");
	scanf("%d", &n);
	
	int original =n;
	
	printf("%d ", original);
	
	while (n!=1)
	{
		
		if (n%2==0)
		{
			n= n/2;
			printf("%d ", n);
		}
		else
		{
			n = 3*n + 1;
			printf("%d ", n);

		}
		
	}
	return 0;
	
}


