
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node
{
    char ssn[20], name[30], dept[20], designation[30];
    float sal;
    char phno[15];
    struct node *prev, *next;
};

typedef struct node *NODE;

NODE first = NULL;

// Function to create a new employee node
NODE getnode()
{
    NODE newnode;
    newnode = (NODE)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed\n");
        exit(0);
    }

    printf("Enter SSN: ");
    scanf("%19s", newnode->ssn);

    printf("Enter Name: ");
    scanf(" %29[^\n]", newnode->name);

    printf("Enter Department: ");
    scanf("%19s", newnode->dept);

    printf("Enter Designation: ");
    scanf(" %29[^\n]", newnode->designation);

    printf("Enter Salary: ");
    scanf("%f", &newnode->sal);

    printf("Enter Phone Number: ");
    scanf("%14s", newnode->phno);

    newnode->prev = NULL;
    newnode->next = NULL;

    return newnode;
}

// Insert at the end
NODE insert_end()
{
    NODE newnode, cur;
    newnode = getnode();

    if (first == NULL)
        return newnode;

    cur = first;

    while (cur->next != NULL)
        cur = cur->next;

    cur->next = newnode;
    newnode->prev = cur;

    return first;
}

// Insert at the front
NODE insert_front()
{
    NODE newnode;
    newnode = getnode();

    if (first == NULL)
        return newnode;

    newnode->next = first;
    first->prev = newnode;
    first = newnode;

    return first;
}

// Delete at the end
NODE delete_end()
{
    NODE cur;

    if (first == NULL)
    {
        printf("DLL is empty\n");
        return first;
    }

    if (first->next == NULL)
    {
        printf("Deleted Employee: %s\n", first->name);
        free(first);
        return NULL;
    }

    cur = first;

    while (cur->next != NULL)
        cur = cur->next;

    printf("Deleted Employee: %s\n", cur->name);

    cur->prev->next = NULL;
    free(cur);

    return first;
}

// Delete at the front
NODE delete_front()
{
    NODE cur;

    if (first == NULL)
    {
        printf("DLL is empty\n");
        return first;
    }

    cur = first;

    if (first->next == NULL)
    {
        printf("Deleted Employee: %s\n", cur->name);
        free(cur);
        return NULL;
    }

    first = first->next;
    first->prev = NULL;

    printf("Deleted Employee: %s\n", cur->name);
    free(cur);

    return first;
}

// Display DLL and count nodes
void display()
{
    NODE cur;
    int count = 0;

    if (first == NULL)
    {
        printf("DLL is empty\n");
        printf("Number of employees = 0\n");
        return;
    }

    cur = first;

    printf("\nEmployee Details:\n");

    while (cur != NULL)
    {
        printf("\nSSN : %s", cur->ssn);
        printf("\nName : %s", cur->name);
        printf("\nDepartment : %s", cur->dept);
        printf("\nDesignation : %s", cur->designation);
        printf("\nSalary : %.2f", cur->sal);
        printf("\nPhone Number: %s\n", cur->phno);

        count++;
        cur = cur->next;
    }

    printf("\nNumber of employees = %d\n", count);
}

// Main function
int main()
{
    int choice, n, i;

    while (1)
    {
        printf("\n----- DOUBLY LINKED LIST OPERATIONS -----\n");
        printf("1. Create DLL using End Insertion\n");
        printf("2. Display DLL and Count Nodes\n");
        printf("3. Insert at End\n");
        printf("4. Delete at End\n");
        printf("5. Insert at Front\n");
        printf("6. Delete at Front\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter number of employees: ");
                scanf("%d", &n);

                if (n <= 0)
                {
                    printf("Enter a valid number\n");
                    break;
                }

                for (i = 0; i < n; i++)
                {
                    printf("\nEnter details of Employee %d:\n", i + 1);
                    first = insert_end();
                }
                break;

            case 2:
                display();
                break;

            case 3:
                first = insert_end();
                break;

            case 4:
                first = delete_end();
                break;

            case 5:
                first = insert_front();
                break;

            case 6:
                first = delete_front();
                break;

            case 7:
                printf("Exiting the program...\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
