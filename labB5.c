
#include <stdio.h>
#include <stdlib.h>

// Structure of a BST node
struct node
{
    int data;
    struct node *left;
    struct node *right;
};

// Function to create a new node
struct node *createNode(int value)
{
    struct node *newNode;

    newNode = (struct node *)malloc(sizeof(struct node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Function to insert an element into BST
struct node *insert(struct node *root, int value)
{
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);

    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

// Inorder Traversal
void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Preorder Traversal
void preorder(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder Traversal
void postorder(struct node *root)
{
    if (root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

// Function to search an element
struct node *search(struct node *root, int key)
{
    if (root == NULL || root->data == key)
        return root;

    if (key < root->data)
        return search(root->left, key);

    return search(root->right, key);
}

// Main Function
int main()
{
    struct node *root = NULL;
    struct node *result;
    int choice, n, value, key, i;

    while (1)
    {
        printf("\n\n--- BINARY SEARCH TREE MENU ---");
        printf("\n1. Create BST");
        printf("\n2. Inorder Traversal");
        printf("\n3. Preorder Traversal");
        printf("\n4. Postorder Traversal");
        printf("\n5. Search an Element");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                root = NULL;

                printf("Enter the number of elements: ");
                scanf("%d", &n);

                printf("Enter %d integers:\n", n);

                for (i = 0; i < n; i++)
                {
                    scanf("%d", &value);
                    root = insert(root, value);
                }

                printf("BST created successfully.");
                break;

            case 2:
                if (root == NULL)
                    printf("BST is empty.");
                else
                {
                    printf("Inorder Traversal: ");
                    inorder(root);
                }
                break;

            case 3:
                if (root == NULL)
                    printf("BST is empty.");
                else
                {
                    printf("Preorder Traversal: ");
                    preorder(root);
                }
                break;

            case 4:
                if (root == NULL)
                    printf("BST is empty.");
                else
                {
                    printf("Postorder Traversal: ");
                    postorder(root);
                }
                break;

            case 5:
                printf("Enter the element to search: ");
                scanf("%d", &key);

                result = search(root, key);

                if (result != NULL)
                    printf("%d is found in the BST.", key);
                else
                    printf("%d is not found in the BST.", key);

                break;

            case 6:
                printf("Exiting the program...");
                exit(0);

            default:
                printf("Invalid choice! Please try again.");
        }
    }

    return 0;
}
