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

void countSort(database *d[], int n, int exp)
{
    database *output[n];
    int count[10] = {0};

    for (int i = 0; i < n; i++)
    {
        count[(d[i]->data / exp) % 10]++;
    }

    for (int i = 1; i < 10; i++)
    {
        count[i] += count[i - 1];
    }

    for (int i = n - 1; i >= 0; i--)
    {
        int index = (d[i]->data / exp) % 10;
        output[count[index] - 1] = d[i];
        count[index]--;
    }

    for (int i = 0; i < n; i++)
    {
        d[i] = output[i];
    }
}

void radixSort(database *d[], int n)
{
    database *max = d[0];
    for (int i; i < n; i++)
    {
        if (d[i]->data > max->data)
        {
            max = d[i];
        }
    }

    for (int exp = 1; max->data / exp > 0; exp *= 10)
    {
        countSort(d, count, exp);
    }
}

int main()
{
    database *d[20];
    accept(d);
    display(d);
    radixSort(d, count);
    display(d);

    return 0;
}