#include <iostream>
using namespace std;

struct node // create a node structurw
{
    int data;
    node *next;
};

int count = 0;

class Queue
{
public:
    node *front;
    node *rear;
    Queue() // constructor to initialize head pointer
    {
        front = nullptr;
        rear = nullptr;
    }

    node *create(int data) // function for node creation
    {
        node *newnode = new node;
        newnode->data = data;
        newnode->next = nullptr;
        return newnode;
    }

    void Enqueue(int data) // function for node insertion
    {
        node *newnode = create(data);
        if (front == nullptr)
        {
            front = newnode;
            rear = newnode;
        }
        else
        {
            rear->next = newnode;
            rear = newnode;
        }
        count++;
    }

    int Dequeue()
    {
        if (front == nullptr)
        {
            cout << "The list is empty." << endl;
            return '\0';
        }
        else if (front == rear)
        {
            node *ptr = front;
            front = nullptr;
            rear = nullptr;
            return ptr->data;
            delete ptr;
        }
        else
        {
            int data = front->data;
            node *ptr = front;
            front = front->next;
            delete ptr;
            return data;
        }
        count--;
    }

    void display() // function to display the entire list
    {
        if (front == nullptr)
        {
            cout << "The list is empty";
            return;
        }
        else
        {
            node *ptr = front;
            while (ptr != nullptr)
            {
                cout << ptr->data << " ";
                ptr = ptr->next;
            }
            cout << endl;
        }
    }

    bool isEmpty()
    {
        if (front == nullptr)
        {
            return true;
        }
        return false;
    }
};

int main()
{
    Queue Q;
    int choice;

    do
    {
        cout << "\nQueue MENU\n";
        cout << "1. Enqueue\n";
        cout << "2. Dequeue\n";
        cout << "3. Display\n";
        cout << "4. isEmpty\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            int data;
            cout << "Enter the data to enqueue: ";
            cin >> data;
            Q.Enqueue(data);
            break;
        case 2:
            cout << Q.Dequeue();
            break;
        case 3:
            Q.display();
            break;
        case 4:
            if (Q.isEmpty())
            {
                cout << "The queue is empty." << endl;
            }
            else
            {
                cout << "The queue is not empty. " << endl;
            }
            break;
        case 5:
            cout << "Exiting program.\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }
    } while (choice != 5);

    return 0;
}