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

database *T[20];

void merge(database *d[], int l, int m, int u)
{
    int i = l;
    int j = m + 1;
    int k = l;

    while (i <= m && j <= u)
    {
        if (d[i]->data < d[j]->data)
        {
            T[k] = d[i];
            k++;
            i++;
        }
        else
        {
            T[k] = d[j];
            k++;
            j++;
        }
    }
    if (i <= m)
    {
        while (i <= m)
        {
            T[k] = d[i];
            k++;
            i++;
        }
    }
    else
    {
        while (j <= u)
        {
            T[k] = d[j];
            k++;
            j++;
        }
    }

    for (int a = 0; a < k; a++)
    {
        d[a] = T[a];
    }
}

void mergeSort(database *d[], int l, int u)
{
    if (l < u)
    {
        int m = (l + u) / 2;
        mergeSort(d, l, m);
        mergeSort(d, m + 1, u);
        merge(d, l, m, u);
    }
    else
    {
        return;
    }
}

int main()
{
    database *d[20];
    accept(d);
    display(d);
    mergeSort(d, 0, count - 1);
    display(d);

    return 0;
}