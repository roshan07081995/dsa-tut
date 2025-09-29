#include <iostream>
using namespace std;

// Node structure
struct Node
{
    int data;   // Data stored in the node
    Node *next; // Pointer to the next node

    // Constructor to initialize a node
    Node(int val)
    {
        data = val;
        next = nullptr;
    }
};

void printList(Node *head)
{
    Node *temp = head;
    while (temp != nullptr)
    {
        cout << temp->data << "->";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}
void insertAtHead(Node *&head, int val)
{
    Node *newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}
int main()
{
    // Creating nodes
    Node *head = nullptr;

    insertAtHead(head, 5);
    insertAtHead(head, 51);
    insertAtHead(head, 52);
    printList(head);
    return 0;
}
