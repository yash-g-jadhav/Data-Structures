#include <iostream>
using namespace std;

struct node // create a node structurw
{
    node*prev;
    int data;
    node *next;
};

int count = 0;

class LL
{
public:
    node *head;
    node *ptr;
    LL() // constructor to initialize head pointer
    {
        head = nullptr;
    };

    node *create() // function for node creation
    {
        int data;
        cout << "Enter the data you want to insert: ";
        cin >> data;
        node *newnode = new node;
        newnode->prev=nullptr;
        newnode->data = data;
        newnode->next = nullptr;
        return newnode;
    }

    void addend() // function for node insertion
    {
        node *newnode = create();
        if (head == nullptr)
        {
            head = newnode;
        }
        else
        {
            ptr = head;
            while (ptr->next != nullptr)
            {
                ptr = ptr->next;
            }
            newnode->prev=ptr;
            ptr->next = newnode;
        }
        count++;
    }

    void addstart()
    {
        node *newnode = create();
        if (head == nullptr)
        {
            head = newnode;
        }
        else
        {
            newnode->next = head;
            head->prev=newnode;
            head = newnode;
        }
        count++;
    }

    void delend()
    {
        if (head == nullptr)
        {
            cout << "The list is empty." << endl;
            return;
        }
        ptr = head;
        if (ptr->next == nullptr)
        {
            delete ptr;
            head = nullptr;
        }
        else
        {
            node *ptr2;
            while (ptr->next != nullptr)
            {
                ptr2 = ptr;
                ptr = ptr->next;
            }
            ptr2->next = nullptr;
            delete ptr;
        }
        count--;
    }

    void delstart()
    {
        if (head == nullptr)
        {
            cout << "The list is empty." << endl;
            return;
        }
        else
        {
            ptr = head;
            head = head->next;
            if(head!=nullptr){
                head->prev=nullptr;
            }
            delete ptr;
        }
        count--;
    }

    void
    display() // function to display the entire list
    {
        if (head == nullptr)
        {
            cout << "The list is empty";
            return;
        }
        else
        {
            ptr = head;
            while (ptr != nullptr)
            {
                cout << ptr->data<<" ";
                ptr = ptr->next;
            }
            cout<<endl;
        }
    }
};

int main()
{
    LL list;
    int choice;

    do
    {
        cout << "\nDOUBLY LINKED LIST MENU\n";
        cout << "1. Add at start\n";
        cout << "2. Add at end\n";
        cout << "3. Delete from start\n";
        cout << "4. Delete from end\n";
        cout << "5. Display list\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            list.addstart();
            break;
        case 2:
            list.addend();
            break;
        case 3:
            list.delstart();
            break;
        case 4:
            list.delend();
            break;
        case 5:
            list.display();
            break;
        case 6:
            cout << "Exiting program.\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }
    } while (choice != 6);

    return 0;
}