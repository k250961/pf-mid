//K250961

#include <stdio.h>

int main (void)
{
	int rcode, alevel;
	
	int bit0 =1;
	int bit1= 2;
	int bit2= 4;
	
	printf("Enter your role code: ");
	scanf("%d", &rcode);
	
	printf("Enter access level: ");
	scanf("%d", &alevel);
	
	if (rcode == 1)
	{
		printf("Admin\n");
		
	}
	else if (rcode == 2)
	{
		printf("Manager\n");
		
	}
	else if (rcode == 3)
	{
		printf("Staff\n");
		
	}
	
	if ((alevel & bit0) == bit0)
	{
		printf("Entry to Building\n");
	}
	if ((alevel & bit1) == bit1)
	{
		printf("Access to Lab\n");
		
	}
	if ((alevel & bit2) == bit2)
	{
		printf("Access to Server Room\n");
		
	}
	else
	{
		printf("No access or incorrect Role code.");
	}
	
	return 0;
}
