#include <iostream>
#include <string>
using namespace std;

struct node
{
    string name;
    int id;
    node *next;
};

const int SIZE = 10;
node *hashtable[SIZE] = {nullptr};

int hashfunction(int id){
    return id%SIZE;
}

void insert(int id,string name){
    int index=hashfunction(id);
    node*newnode=new node{name,id,nullptr};

    if (hashtable[index]==nullptr){
        hashtable[index]=newnode;
    }
    else{
        node* ptr=hashtable[index];
        while(ptr->next!=nullptr){
            ptr=ptr->next;
        }
        ptr->next=newnode;
    }
}

void search(int id){
    int index = hashfunction(id);
    node*ptr=hashtable[index];

    while(ptr!=nullptr){
        if(ptr->id==id){
            cout<<"Employee found: Name- "<<ptr->name<<" ID- "<<ptr->id<<endl;
            return;
        }
        ptr=ptr->next;
    }
    cout<<"Employee not found: "<<endl;
}

void display(){
    cout<<"\nHashtable contents: "<<endl;
    for (int i=0;i<SIZE;i++){
        cout<<i<<": ";
        node*ptr=hashtable[i];
        if(ptr==nullptr){
            cout<<"Empty.";
        }
        while(ptr!=nullptr){
            cout << "[" << ptr->id << ", " << ptr->name << "]";
            if (ptr->next != nullptr) cout << " -> ";
            ptr = ptr->next;
        }
            cout<<endl; 
        }
    }

int main()
{
    int choice;
    int id;
    string name;

    do
    {
        cout << "\nEMPLOYEE HASH TABLE MENU\n";
        cout << "1. Insert Employee\n";
        cout << "2. Search Employee\n";
        cout << "3. Display Hash Table\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter Employee ID: ";
            cin >> id;
            cout << "Enter Employee Name: ";
            cin.ignore();
            getline(cin, name);
            insert(id, name);
            break;

        case 2:
            cout << "Enter Employee ID to search: ";
            cin >> id;
            search(id);
            break;

        case 3:
            display();
            break;

        case 4:
            cout << "Exiting program.\n";
            break;

        default:
            cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}