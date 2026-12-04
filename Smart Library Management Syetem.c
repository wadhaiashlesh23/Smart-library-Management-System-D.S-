#include <stdio.h>

void clearBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main() {
    int book[10];
    int n = 0;
    int searchid;
    int choice;

    do {
        printf("\n******* SMART LIBRARY MANAGEMENT SYSTEM *********\n");
        printf("1. Add Book ID\n");
        printf("2. Display Book IDs\n");
        printf("3. Search Book ID\n");
        printf("4. Exit\n");
        printf("Enter Your Choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number (1-4).\n");
            clearBuffer();
            choice = 0; // Reset so loop doesn't exit if choice happened to be 4
            continue;
        }
        clearBuffer();

        if (choice == 1) {
            if (n >= 10) {
                printf("Library is full!\n");
                continue;
            }

            int newId, duplicate = 0;
            printf("Enter Book ID: ");
            if (scanf("%d", &newId) != 1) {
                printf("Invalid Book ID! Must be an integer.\n");
                clearBuffer();
                continue;
            }
            clearBuffer();

            for (int i = 0; i < n; i++) {
                if (book[i] == newId) {
                    duplicate = 1;
                    break;
                }
            }

            if (duplicate) {
                printf("Book ID %d already exists!\n", newId);
            } else {
                book[n++] = newId;
                printf("BOOK ADDED\n");
            }
        }

        else if (choice == 2) {
            if (n == 0) {
                printf("No books in the library yet.\n");
            } else {
                printf("All Book IDs:\n");
                for (int i = 0; i < n; i++) {
                    printf("%d\n", book[i]);
                }
            }
        }

        else if (choice == 3) {
            if (n == 0) {
                printf("Library is empty. Nothing to search.\n");
                continue;
            }

            printf("Enter Book ID to Search: ");
            if (scanf("%d", &searchid) != 1) {
                printf("Invalid Book ID!\n");
                clearBuffer();
                continue;
            }
            clearBuffer();

            int found = 0;
            for (int i = 0; i < n; i++) {
                if (book[i] == searchid) {
                    printf("Book Found with Book ID: %d at position %d\n", searchid, i + 1);
                    found = 1;
                    break;
                }
            }

            if (!found) {
                printf("Book Not Found\n");
            }
        }

        else if (choice == 4) {
            printf("THANK YOU\n");
        }

        else {
            printf("Invalid Choice!\n");
        }

    } while (choice != 4);

    return 0;
}