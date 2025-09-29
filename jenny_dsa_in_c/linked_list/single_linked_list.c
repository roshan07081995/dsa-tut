#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *head = NULL;
struct node *temp, *newnode;
// Function to display the linked list
void display()
{
    struct node *temp = head;
    printf("From print function\n");
    while (temp != NULL)
    {
        printf("[%d | %p]", temp->data, temp->next);
        if (temp->next != NULL)
        {
            printf(" --> ");
        }
        temp = temp->next;
    }
    printf(" --> NULL\n");
}

// Insert at the beginning using global head
void insertAtBeginning()
{
    newnode = (struct node *)malloc(sizeof(struct node));
    if (newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter node value to insert at beginning:\n");
    scanf("%d", &newnode->data);

    newnode->next = head;
    head = newnode;
}

void insertAtEnd()
{
    newnode = (struct node *)malloc(sizeof(struct node));
    if (newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter node value to insert at end:\n");
    scanf("%d", &newnode->data);
    newnode->next = NULL;

    temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newnode;
}
void coutNodesInLinkedList()
{
    temp = head;
    int count = 0;
    if (head == NULL)
    {
        printf("Count = 0");
    }
    else
    {
        while (temp != NULL)
        {
            count++;
            temp = temp->next;
        }
    }
    printf("The count = %d\n", count);
}
struct node *createNewNode()
{

    newnode = (struct node *)malloc(sizeof(struct node));
    printf("Newnode details = %p\n", newnode);
    if (newnode == NULL)
    {
        printf("Memory allocation failed\n");
        exit(1);
    }

    printf("Enter node value: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    return newnode;
}
void createLinkedList()
{
    int choice;
    do
    {
        newnode = createNewNode();
        if (head == NULL)
        {
            head = temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }

        printf("Do you want to continue? Press 0 to exit, 1 to continue: ");
        scanf("%d", &choice);

    } while (choice);
}
void insertAtSpecificPosition()
{
    int pos, i = 1;
    printf("Enter position to insert the newnode\n");
    scanf("%d", &pos);
    temp = head;
    if (pos < 0)
    {
        printf("Invalid position \n");
        return;
    }
    newnode = createNewNode();
    while (i < pos - 1)
    {
        temp = temp->next;
        i++;
    }
    newnode->next = temp->next;
    temp->next = newnode;
}
void deleteFromBeginning()
{
    temp = head;
    head = head->next;
    free(temp);
}
void deletefromEnd()
{
    struct node *prevnode;
    prevnode = 0;
    temp = head;
    while (temp->next != NULL)
    {
        prevnode = temp;
        temp = temp->next;
    }
    prevnode->next = NULL;
    free(temp);
}
void deleteFromSpecificPosition()
{
    struct node *nextNode;
    int pos = 3;
    int i = 1;
    temp = head;
    while (i < pos - 1)
    {
        temp = temp->next;
        i++;
    }
    printf("i= %d", i);
    nextNode = temp->next;
    temp->next = nextNode->next;
    free(nextNode);
}
void reverse()
{
    struct node *prevNode, *currentNode, *nextNode;
    prevNode = NULL;
    currentNode = nextNode = head;
    while (nextNode != NULL)
    {
        nextNode = currentNode->next;
        currentNode->next = prevNode;
        prevNode = currentNode;
        currentNode = nextNode;
    }
    head = prevNode;
}
int main()
{
    createLinkedList();
    // coutNodesInLinkedList();
    // insertAtBeginning();
    // insertAtEnd();
    // insertAtSpecificPosition();
    display();
    // deleteFromBeginning();
    // deletefromEnd();
    reverse();
    // deleteFromSpecificPosition();
    display(); // also uses global head

    return 0;
}
