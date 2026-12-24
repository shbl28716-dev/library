#include <stdio.h>

int main()
{
    int book[100], student[100];
    int issued[100] = {0};
    int b = 0, s = 0;
    int choice, id, sid, fine;

    while(1)
    {
        printf("\n--- LIBRARY MANAGEMENT ---");
        printf("\n1. Add Book");
        printf("\n2. Register Student");
        printf("\n3. Issue Book");
        printf("\n4. Return Book");
        printf("\n5. Calculate Fine");
        printf("\n6. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter Book ID: ");
                scanf("%d", &book[b]);
                b++;
                printf("Book added successfully!\n");
                break;

            case 2:
                printf("Enter Student ID: ");
                scanf("%d", &student[s]);
                s++;
                printf("Student registered!\n");
                break;

            case 3:
                printf("Enter Book ID: ");
                scanf("%d", &id);
                printf("Enter Student ID: ");
                scanf("%d", &sid);

                {
                    int i, j, foundBook = 0;
                    int foundStudent = 0;

                    for(i = 0; i < b; i++)
                        if(book[i] == id)
                            foundBook = 1;

                    for(j = 0; j < s; j++)
                        if(student[j] == sid)
                            foundStudent = 1;

                    if(foundBook && foundStudent && !issued[i-1])
                    {
                        for(i = 0; i < b; i++)
                            if(book[i] == id)
                            {
                                issued[i] = 1;
                                break;
                            }
                        printf("Book issued successfully!\n");
                    }
                    else
                        printf("Invalid ID or book unavailable!\n");
                }
                break;

            case 4:
                printf("Enter Book ID: ");
                scanf("%d", &id);

                {
                    int i, found = 0;
                    for(i = 0; i < b; i++)
                    {
                        if(book[i] == id && issued[i])
                        {
                            issued[i] = 0;
                            found = 1;
                            break;
                        }
                    }

                    if(found)
                        printf("Book returned successfully!\n");
                    else
                        printf("Book not issued!\n");
                }
                break;

            case 5:
                printf("Enter fine amount: ");
                scanf("%d", &fine);

                if(fine >= 0)
                    printf("Fine = Rs.%d\n", fine);
                else
                    printf("Invalid fine amount!\n");
                break;

            case 6:
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
}
