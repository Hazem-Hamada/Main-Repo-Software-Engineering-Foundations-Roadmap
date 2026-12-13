#include <iostream>
using namespace std;

class Node
{
public:
    int value;
    Node* next;
};

void InsertAtBeginning(Node*& head, int value)
{
    Node* new_node = new Node();
    new_node->value = value;
    new_node->next = head;
    head = new_node;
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

void InsertAfter(Node* prev_node, int value)
{
    if (prev_node == NULL)
    {
        cout << "The given previous node cannot be NULL.\n";
        return;
    }

    Node* new_node = new Node();
    new_node->value = value;
    new_node->next = prev_node->next;
    prev_node->next = new_node;
}

void InsertAtEnd(Node*& head, int value)
{
    Node* new_node = new Node();
    new_node->value = value;
    new_node->next = NULL;

    if (head == NULL)
    {
        head = new_node;
        return;
    }

    Node* lastNode = head;
    while (lastNode->next != NULL)
    {
        lastNode = lastNode->next;
    }

    lastNode->next = new_node;
}

void DeleteNode(Node*& head, int value)
{
    if (head == NULL)
        return;

    Node* current = head;
    Node* prev = head;

    if (current->value == value)
    {
        head = current->next;
        delete current;
        return;
    }

    while (current != NULL && current->value != value)
    {
        prev = current;
        current = current->next;
    }

    if (current == NULL)
        return;

    prev->next = current->next;
    delete current;
}

void DeleteFirstNode(Node*& head)
{
    if (head == NULL)
        return;

    Node* current = head;
    head = current->next;
    delete current;
}

void DeleteLastNode(Node*& head)
{
    if (head == NULL)
        return;

    Node* current = head;
    Node* prev = head;

    if (current->next == NULL)
    {
        head = NULL;
        delete current;
        return;
    }

    while (current != NULL && current->next != NULL)
    {
        prev = current;
        current = current->next;
    }

    prev->next = NULL;
    delete current;
}

void PrintList(Node* head)
{
    cout << "\n";
    while (head != NULL)
    {
        cout << head->value << " ";
        head = head->next;
    }
    cout << "\n";
}

int main()
{
    Node* head = NULL;

    InsertAtEnd(head, 1);
    InsertAtEnd(head, 2);
    InsertAtEnd(head, 3);
    InsertAtEnd(head, 4);
    InsertAtEnd(head, 5);
    InsertAtEnd(head, 6);
    PrintList(head);

    DeleteLastNode(head);
    PrintList(head);

    system("pause>0");
    return 0;
}
