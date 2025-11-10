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

int partition(database *d[], int l, int u)
{
    database *pivot = d[l];
    int i = l + 1;
    int j = u;
    while (i < j)
    {
        while (i < u && d[i]->data <= pivot->data)
        {
            i++;
        }
        while (d[j]->data > pivot->data)
        {
            j--;
        }
        if (i < j)
        {
            swap(d[i], d[j]);
        }
    }
    swap(d[l], d[j]);

    return j;
}

void quickSort(database *d[], int l, int u)
{
    int loc;
    if (l < u)
    {
        loc = partition(d, l, u);
        quickSort(d, l, loc - 1);
        quickSort(d, loc + 1, u);
    }
}

int main()
{
    database *d[20];
    accept(d);
    display(d);
    quickSort(d, 0, count - 1);
    display(d);

    return 0;
}