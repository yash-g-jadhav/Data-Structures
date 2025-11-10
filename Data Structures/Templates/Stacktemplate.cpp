#include <iostream>
using namespace std;

struct node // create a node structurw
{
    int data;
    node *next;
};

int count = 0;

class Stack
{
public:
    node *top;
    node *ptr;

    Stack() // constructor to initialize head pointer
    {
        top = nullptr;
    }

    node *create(int data) // function for node creation
    {
        node *newnode = new node;
        newnode->data = data;
        newnode->next = nullptr;
        return newnode;
    }

    void Push(int data)
    {
        node *newnode = create(data);
        newnode->next = top;
        top = newnode;
        count++;
    }

    int Pop()
    {
        if (isEmpty())
        {
            return '\0';
        }
        else
        {
            int data = top->data;
            ptr = top;
            top = top->next;
            delete ptr;
            count--;
            return data;
        }
    }

    bool isEmpty()
    {
        if (top == nullptr)
        {
            return true;
        }
        return false;
    }

    int Top()
    {
        if (isEmpty())
        {
            cout << "Stack is empty.";
        }
        else
        {
            return top->data;
        }
    }

    void display() // function to display the entire list
    {
        if (top == nullptr)
        {
            cout << "The list is empty";
            return;
        }
        else
        {
            node *ptr = top;
            while (ptr != nullptr)
            {
                cout << ptr->data << " ";
                ptr = ptr->next;
            }
            cout << endl;
        }
    }
};

int main()
{
    Stack s;
    int choice, value;

    do
    {
        cout << "\nSTACK MENU:\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Top\n";
        cout << "4. Display\n";
        cout << "5. Check if Empty\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value to push: ";
            cin >> value;
            s.Push(value);
            break;

        case 2:
            s.Pop();
            break;

        case 3:
            s.Top();
            break;

        case 4:
            s.display();
            break;

        case 5:
            if (s.isEmpty())
                cout << "Stack is empty.\n";
            else
                cout << "Stack is not empty.\n";
            break;

        case 6:
            cout << "Exiting program.\n";
            break;

        default:
            cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 6);

    return 0;
}