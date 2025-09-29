#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
} *head, *temp, *newnode;
void creation()
{
    int choice;
    do
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        if (newnode == NULL)
        {
            printf("Memory allcation failed \n");
            exit(1);
        }
        newnode->next = 0;
        printf("Enter data for the node\t");
        scanf("%d", &newnode->data);
        if (head == 0)
        {
            head = temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
        temp->next = head;
        printf("Do you want to continue, press 1 to continue\t");
        scanf("%d", &choice);
    } while (choice == 1);
}
void display()
{
    printf("Displaying data\n");
    temp = head;
    if (head == 0)
    {
        printf("List is empty");
        exit(1);
    }
    while (temp->next != head)
    {
        printf("%d--->", temp->data);
        temp = temp->next;
    }
    printf("%d \n", temp->data);
}
int main()
{

    // creation
    creation();
    display();
    return 0;
}