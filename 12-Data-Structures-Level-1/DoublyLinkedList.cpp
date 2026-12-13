#include <iostream>
using namespace std;

class Node
{
public:
    int value;
    Node* next;
    Node* prev;
};

void InsertAtBeginning(Node*& head, int value)
{
    Node* newNode = new Node();
    newNode->value = value;
    newNode->next = head;
    newNode->prev = NULL;

    if (head != NULL)
    {
        head->prev = newNode;
    }
    head = newNode;
}

Node* Find(Node* head, int value)
{
    while (head != NULL)
    {
        if (head->value == value)
            return head;

        head = head->next;
    }
    return NULL;
}

void InsertAfter(Node* current, int value)
{
    if (current == NULL)
        return;

    Node* newNode = new Node();
    newNode->value = value;
    newNode->next = current->next;
    newNode->prev = current;

    if (current->next != NULL)
    {
        current->next->prev = newNode;
    }
    current->next = newNode;
}

void InsertAtEnd(Node*& head, int value)
{
    Node* newNode = new Node();
    newNode->value = value;
    newNode->next = NULL;

    if (head == NULL)
    {
        newNode->prev = NULL;
        head = newNode;
        return;
    }

    Node* current = head;
    while (current->next != NULL)
    {
        current = current->next;
    }

    current->next = newNode;
    newNode->prev = current;
}

void DeleteNode(Node*& head, Node*& nodeToDelete)
{
    if (head == NULL || nodeToDelete == NULL)
        return;

    if (head == nodeToDelete)
    {
        head = nodeToDelete->next;
    }
    if (nodeToDelete->next != NULL)
    {
        nodeToDelete->next->prev = nodeToDelete->prev;
    }
    if (nodeToDelete->prev != NULL)
    {
        nodeToDelete->prev->next = nodeToDelete->next;
    }

    delete nodeToDelete;
    nodeToDelete = NULL;
}

void DeleteFirstNode(Node*& head)
{
    if (head == NULL)
        return;

    Node* temp = head;
    head = head->next;

    if (head != NULL)
    {
        head->prev = NULL;
    }
    delete temp;
}

void DeleteLastNode(Node*& head)
{
    if (head == NULL)
        return;

    if (head->next == NULL)
    {
        delete head;
        head = NULL;
        return;
    }

    Node* current = head;
    while (current->next->next != NULL)
    {
        current = current->next;
    }

    Node* temp = current->next;
    current->next = NULL;
    delete temp;
}

void PrintNodeDetails(Node* head)
{
    if (head->prev != NULL)
        cout << head->prev->value;
    else
        cout << "NULL";

    cout << " <--> " << head->value << " <--> ";

    if (head->next != NULL)
        cout << head->next->value << "\n";
    else
        cout << "NULL\n";
}

void PrintListDetails(Node* head)
{
    cout << "\n\n";
    while (head != NULL)
    {
        PrintNodeDetails(head);
        head = head->next;
    }
}

void PrintList(Node* head)
{
    cout << "NULL <--> ";
    while (head != NULL)
    {
        cout << head->value << " <--> ";
        head = head->next;
    }
    cout << "NULL\n";
}

int main()
{
    Node* head = NULL;

    InsertAtBeginning(head, 5);
    InsertAtBeginning(head, 4);
    InsertAtBeginning(head, 3);
    InsertAtBeginning(head, 2);
    InsertAtBeginning(head, 1);

    cout << "\nLinked List Content:\n";
    PrintList(head);
    PrintListDetails(head);

    DeleteLastNode(head);

    cout << "\nLinked List Content after deleting last node:\n";
    PrintList(head);
    PrintListDetails(head);

    system("pause>0");
    return 0;
}
