#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
    struct node *prev;
};
struct node *head, *temp, *newNode, *tail;

struct node *createNode()
{
    newNode = (struct node *)malloc(sizeof(struct node));
    if (newNode == NULL)
    {
        printf("Memory allocation failed\n");
        exit(1);
    }
    printf("Enter data\n");
    scanf("%d", &newNode->data);
    newNode->prev = 0;
    newNode->next = 0;
    return newNode;
}
void createList()
{
    int choice;
    do
    {
        newNode = createNode();
        if (head == NULL)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }

        printf("Do you want to continue? Press 0 to exit, 1 to continue: ");
        scanf("%d", &choice);

    } while (choice);
}
void display()
{
    temp = head;
    while (temp != NULL)
    {
        printf("[ %p|%d|%p ] ====> ", temp->prev, temp->data, temp->next);

        temp = temp->next;
    }
    printf("NULL\n");
}
void insertAtBeginning()
{
    newNode = createNode();
    newNode->next = head;
    head->prev = newNode;
    head = newNode;
}
void insertAtEnd()
{
    newNode = createNode();
    tail->next = newNode;
    newNode->prev = tail;
    tail = newNode;
}
void insertAtPos()
{
    int pos = 3, i = 1;
    temp = head;
    while (i < pos - 1)
    {
        temp = temp->next;
        i++;
    }
    newNode = createNode();
    newNode->next = temp->next;
    newNode->next->prev = newNode;
    newNode->prev = temp;
    temp->next = newNode;
}
void reverseList()
{
    temp = tail;
    while (temp != NULL)
    {
        printf("[ %p|%d|%p ] ====> ", temp->prev, temp->data, temp->next);

        temp = temp->prev;
    }
    printf("NULL\n");
}
void deleteFromBeginning()
{
    temp = head;
    head = head->next;
    head->prev = 0;
    temp->next = 0;
    free(temp);
}
void deleteFromEnd()
{
    temp = tail;
    tail = temp->prev;
    tail->next = 0;
    temp->prev = 0;
    free(temp);
}
void deleteAtPos()
{
    int pos = 3;
    int i = 1;
    temp = head;
    while (i < pos)
    {
        temp = temp->next;
        i++;
    }
    temp->next->prev = temp->prev;
    temp->prev->next = temp->next;
    free(temp);
}
int main()
{
    createList();
    display();
    // insertAtBeginning();
    // insertAtEnd();
    // insertAtPos();

    // reverseList();
    // deleteFromBeginning();
    // deleteFromEnd();
    deleteATPos();
    display();
}