#include <iostream>
#include <string>
using namespace std;

struct node // create a node structurw
{
    int op;
    node *next;
};

int count = 0;

class Stack
{
public:
    node *top;
    node *ptr;
    string exp;

    Stack() // constructor to initialize head pointer
    {
        top = nullptr;
        cout << "Enter the expression to be converted: ";
        getline(cin, exp);
    };

    node *create(int op) // function for node creation
    {
        node *newnode = new node;
        newnode->op = op;
        newnode->next = nullptr;
        return newnode;
    }

    void Push(int op)
    {
        node *newnode = create(op);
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
            int op = top->op;
            ptr = top;
            top = top->next;
            delete ptr;
            count--;
            return op;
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

    int postfix(string exp)
    {
        int i = 0;
        for (int i = 0; i < exp.length(); i++)
        {
            char op = exp[i];
            if (isdigit(op))
            {
                Push(op - '0');
            }
            else if (op == '+' || op == '-' || op == '/' || op == '*')
            {
                int op1 = Pop();
                int op2 = Pop();
                if (op == '+')
                {
                    Push(op2 + op1);
                }
                else if (op == '-')
                {
                    Push(op2 - op1);
                }
                else if (op == '*')
                {
                    Push(op2 * op1);
                }
                else
                {
                    Push(op2 / op1);
                }
            }
            else
            {
                cout << "\nInvalid character" << endl;
                return 0;
            }
        }
        int output = Pop();
        if (isEmpty())
        {
            return output;
        }
        else
        {
            cout << "Invalid expression." << endl;
            return 0;
        }
    }
};

int main()
{
    Stack s;
    cout << "Prefix evalution: ";
    cout << s.postfix(s.exp);

    return 0;
}