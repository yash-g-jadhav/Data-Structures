#include <iostream>
using namespace std;

struct database
{
    int data;
};

int count = 0;

void accept(database *d[])
{
    int x;
    do
    {
        d[count] = new database;
        cout << "Enter data: ";
        cin >> d[count]->data;
        count++;
        cout << "Do you want to enter another record?(1-yes/0-no)";
        cin >> x;
    } while (x == 1);
}

void display(database *d[])
{
    cout << "\nDatabase: \n";
    if (count == 0)
    {
        cout << "The database is empty.";
    }
    else
    {
        for (int i = 0; i < count; i++)
        {
            cout << d[i]->data << endl;
        }
    }
}

int main()
{
    database *d[20];
    display(d);

    return 0;
}