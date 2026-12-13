#include <stdio.h>

int main()
{
    int book[10];
    int n = 0;
    int searchid;
    int choice;

    do
    {
        printf("\n******* SMART LIBRARY MANAGEMENT SYSTEM *******\n");
        printf("1. Add Book ID\n");
        printf("2. Display Book IDs\n");
        printf("3. Search Book ID\n");
        printf("4. Exit\n");

        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        if(choice == 1)
        {
            if(n >= 10)
            {
                printf("Library is Full!\n");
            }
            else
            {
                int newId, duplicate = 0;

                printf("Enter Book ID: ");
                scanf("%d", &newId);

                for(int i = 0; i < n; i++)
                {
                    if(book[i] == newId)
                    {
                        duplicate = 1;
                        break;
                    }
                }

                if(duplicate == 1)
                {
                    printf("Book ID Already Exists!\n");
                }
                else
                {
                    book[n] = newId;
                    n++;
                    printf("BOOK ADDED SUCCESSFULLY!\n");
                }
            }
        }

        else if(choice == 2)
        {
            if(n == 0)
            {
                printf("No Books in the Library!\n");
            }
            else
            {
                printf("All Book IDs:\n");

                for(int i = 0; i < n; i++)
                {
                    printf("%d\n", book[i]);
                }
            }
        }

        else if(choice == 3)
        {
            if(n == 0)
            {
                printf("Library is Empty!\n");
            }
            else
            {
                int found = 0;

                printf("Enter Book ID to Search: ");
                scanf("%d", &searchid);

                for(int i = 0; i < n; i++)
                {
                    if(book[i] == searchid)
                    {
                        printf("Book Found at Position %d\n", i + 1);
                        found = 1;
                        break;
                    }
                }

                if(found == 0)
                {
                    printf("Book Not Found!\n");
                }
            }
        }

        else if(choice == 4)
        {
            printf("THANK YOU!\n");
        }

        else
        {
            printf("Invalid Choice!\n");
        }

    } while(choice != 4);

    return 0;
}
