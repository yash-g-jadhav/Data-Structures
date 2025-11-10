#include <iostream>
using namespace std;

struct database
{
    int data;
};

int count = 0;
int Swap = 0;
int cmp = 0;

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

void insertionSort(database *d[], int n)
{
    for (int i = 1; i < n; i++)
    {
        database *key = d[i];
        int j = i - 1;
        while (j >= 0)
        {
            cmp++;
            if (d[j]->data > key->data)
            {
                Swap++;
                d[j + 1] = d[j];
                j--;
            }
            else
            {
                break;
            }
            d[j + 1] = key;
        }
    }
}

int main()
{
    database *d[20];
    accept(d);
    display(d);
    insertionSort(d, count);
    cout << Swap << " " << cmp << endl;
    display(d);

    return 0;
}