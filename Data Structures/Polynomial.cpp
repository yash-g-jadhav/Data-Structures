#include <iostream>
using namespace std;

struct node // create a node structurw
{
    int exp;
    int coeff;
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
    }

    node *create() // function for node creation
    {
        int exp;
        int coeff;
        cout << "Enter the exponent: ";
        cin >> exp;
        cout << "Enter the coefficient: ";
        cin >> coeff;
        node *newnode = new node;
        newnode->exp = exp;
        newnode->coeff = coeff;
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
            ptr->next = newnode;
        }
        count++;
    }

    node *polynomial()
    {
        int m;
        do
        {
            addend();
            cout << "Do you want to add another term in the polynomial(y - 1/ n - 0): ";
            cin >> m;
        } while (m == 1);
        return head;
    }

    node *addition(node *p1, node *p2, node *r)
    {
        while (p1 != nullptr && p2 != nullptr)
        {
            if (p1->exp == p2->exp)
            {
                insert(r, p1->exp, p1->coeff + p2->coeff);
                p1 = p1->next;
                p2 = p2->next;
            }
            else if (p1->exp > p2->exp)
            {
                insert(r, p1->exp, p1->coeff);
                p1 = p1->next;
            }
            else if (p1->exp < p2->exp)
            {
                insert(r, p2->exp, p2->coeff);
                p2 = p2->next;
            }
        }
        while (p1 != nullptr)
        {
            insert(r, p1->exp, p1->coeff);
            p1 = p1->next;
        }
        while (p2 != nullptr)
        {
            insert(r, p2->exp, p2->coeff);
            p2 = p2->next;
        }
        return r;
    }

    void insert(node *&r, int exp, int coeff)
    {
        node *newnode = new node;
        newnode->exp = exp;
        newnode->coeff = coeff;
        newnode->next = nullptr;

        if (r == nullptr)
        {
            r = newnode;
        }
        else
        {
            node *ptr = r;
            while (ptr->next != nullptr)
            {
                ptr = ptr->next;
            }
            ptr->next = newnode;
        }
    }

    void display() // function to display the entire list
    {
        if (head == nullptr)
        {
            cout << "The list is empty";
            return;
        }
        else
        {
            node *ptr = head;
            while (ptr != nullptr)
            {
                if (ptr->coeff >= 0 && ptr != head)
                    cout << "+";
                cout << ptr->coeff << "x^" << ptr->exp << " ";
                ptr = ptr->next;
            }
            cout << endl;
        }
    }
};

int main()
{
    LL p1;
    LL p2;
    LL r;

    cout << "Enter the first polynomial: " << endl;
    p1.head = p1.polynomial();
    cout << "\nThe first polynolial is: " << endl;
    p1.display();
    cout << "\nEnter the second polynomial: " << endl;
    p2.head = p2.polynomial();
    cout << "\nThe second polynolial is: " << endl;
    p2.display();

    cout << "\nThe resultant polynomial is: " << endl;
    r.head = r.addition(p1.head, p2.head, r.head);
    r.display();

    return 0;
}