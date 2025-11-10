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

void shellSort(database *d[], int n)
{
    for (int gap = n / 2; gap > 0; gap /= 2)
    {
        for (int i = gap; i < n; i++)
        {
            database *key = d[i];
            int j = i;
            while (j >= gap)
            {
                cmp++;
                if (d[j - gap]->data > key->data)
                {
                    d[j] = d[j - gap];
                    Swap++;
                    j -= gap;
                }
                else
                {
                    break;
                }
                d[j] = key;
            }
        }
    }
}

int main()
{
    database *d[20];
    accept(d);
    display(d);
    shellSort(d, count);
    cout << Swap << " " << cmp << endl;
    display(d);

    return 0;
}