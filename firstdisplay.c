#include <stdio.h>
int main()
{
    int choice;
    printf("What would you like to do?\n");
    printf("1. Place an order \n 2. Add Item\n 3. Remove Item\n 4. Modify prices\n");
    scanf("%d", &choice);
    if (choice == 1)
    {
        printf("You have chosen to place an order.\n");
    }
    else if (choice == 2)
    {
        printf("You have chosen to add an item.\n");
    }
    else if (choice == 3)
    {
        printf("You have chosen to remove an item.\n");
    }
    else if (choice == 4)
    {
        printf("You have chosen to modify prices.\n");
    }
    else
    {
        printf("Invalid choice. Please select a valid option.\n");
    }
    return 0;   
}