#include <iostream>
#include <string>
using namespace std;

struct node // create a node structurw
{
    char op;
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

    node *create(char op) // function for node creation
    {
        node *newnode = new node;
        newnode->op = op;
        newnode->next = nullptr;
        return newnode;
    }

    void Push(char op)
    {
        node *newnode = create(op);
        newnode->next = top;
        top = newnode;
        count++;
    }

    char Pop()
    {
        if (isEmpty())
        {
            return '\0';
        }
        else
        {
            char op = top->op;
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

    int priority(char op)
    {
        if (op == '*' || op == '/')
        {
            return 1;
        }
        else if (op == '+' || op == '-')
        {
            return 0;
        }
        else
        {
            return -1;
        }
    }

    string revNflip(string exp)
    {
        string new_exp = "";
        for (int i = exp.length() - 1; i >= 0; i--)
        {
            char op = exp[i];
            if (isalnum(op) || op == '+' || op == '-' || op == '/' || op == '*')
            {
                new_exp += op;
            }
            else if (op == '(')
            {
                new_exp += ')';
            }
            else if (op == '{')
            {
                new_exp += '}';
            }
            else if (op == '[')
            {
                new_exp += ']';
            }
            else if (op == ')')
            {
                new_exp += '(';
            }
            else if (op == '}')
            {
                new_exp += '{';
            }
            else if (op == ']')
            {
                new_exp += '[';
            }
            else
            {
                cout << "Invalid character.";
                break;
            }
        }
        return new_exp;
    }

    string in_post(string exp)
    {
        int i = 0;
        string output = "";
        while (i < exp.length())
        {
            char op = exp[i];
            if (isalnum(op))
            {
                output += op;
            }
            else if (op == '(' || op == '{' || op == '[')
            {
                Push(op);
            }
            else if (op == '+' || op == '-' || op == '/' || op == '*')
            {
                while (!isEmpty() && (top->op == '+' || top->op == '-' || top->op == '/' || top->op == '*') && (priority(op) <= priority(top->op)))
                {
                    output += Pop();
                }
                Push(op);
            }
            else if (op == ')' || op == '}' || op == ']')
            {
                while (!isEmpty() && (top->op != '(' && top->op != '{' && top->op != '['))
                {
                    output += Pop();
                }
                if (!isEmpty())
                {
                    Pop();
                }
                else
                {
                    cout << "\nError: The expression is not balanced. " << endl;
                }
            }
            else
            {
                cout << "\nInvalid character" << endl;
                break;
            }
            i++;
        }
        while (!isEmpty())
        {
            if (top->op == '(' || top->op == '{' || top->op == '[')
            {
                cout << "\nThe expression is not balanced." << endl;
                break;
            }
            output += Pop();
        }
        return output;
    }

    string rev(string exp)
    {
        string new_exp = "";
        for (int i = exp.length() - 1; i >= 0; i--)
        {
            new_exp += exp[i];
        }
        return new_exp;
    }

    string in_pre(string exp)
    {
        string result = "";
        result = revNflip(exp);
        result = in_post(result);
        result = rev(result);
        return result;
    }
};

int main()
{
    Stack s;
    cout << "Prefix expresion: ";
    cout << s.in_pre(s.exp);

    return 0;
}