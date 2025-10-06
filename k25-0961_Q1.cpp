//K250961

#include <stdio.h>

int main (void)
{
	int borrowedBookID=0;
	int borrowedBy =0;
	int choice, memberID, bookID;
	
	
	printf("Welcome to University Library System\n");
	
	do{
		
	
		printf("Library Menu\n");
		printf("1. Check Book Stauts\n");
		printf("2. Borrow a book\n");
		printf("3. Return a book\n");
		printf("4. Exit\n");
		printf("Enter your choice: ");
		scanf("%d", &choice);
		
		switch (choice)
		{
			case 1:
				if (borrowedBookID==0)
				{
					printf("No books are currently borrowed\n");
				}
				else
				{
					printf("Book %d is borrowed by Member %d\n",borrowedBookID, borrowedBy );
				}
				break;
				
			case 2:
			 	printf("Enter member ID: ");
			 	scanf("%d", &memberID);
			 	
			 	printf("Enter book ID to borrow: ");
			 	scanf("%d", &bookID);
			 	
			 	if (borrowedBookID==0)
			 	{
			 		borrowedBookID = bookID;
			 		borrowedBy = memberID;
			 		
			 		printf("Book borrowed successfully\n");
			 		
				 }
			 	else
			 	{
			 		printf("Book already borrowed by Member %d\n", borrowedBy);
				 }
				 break;
				 
				case 3:
					printf("Enter member ID: ");
			 	    scanf("%d", &memberID);
			 	    
			 	    printf("Enter book ID to return: ");
			 	    scanf("%d", &bookID);
			 	    
			 	    if (borrowedBookID==bookID && borrowedBy== memberID )
			 	    {
			 	    	borrowedBookID=0;
			 	    	borrowedBy=0;
			 	    	
			 	    	printf("Book returned successfully\n");
			 	    	
					 }
					 else 
					 {
					 	printf("Cannot return. Either not borrowed or borrowed by another member\n");
					 }
					 break;
					 
				case 4:
					printf("Exiting Library System..\n");
					break; 
					
				default:
				printf("Invalid Choice, try again.\n");	
					
					
					
		}
			 

		
		
		
	}while (choice !=4);
	
	return 0;


}
