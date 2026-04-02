#include<iostream>
using namespace std;

struct Student {
    int id;
    string name;
    float marks;
};

void addStudent(Student arr[], int &n){
    cout<<"Enter ID: ";
    cin>>arr[n].id;

    cout<<"Enter Name: ";
    cin>>arr[n].name;

    cout<<"Enter Marks: ";
    cin>>arr[n].marks;

    n++;
}

void display(Student arr[], int n){
    if(n == 0){
        cout<<"No students\n";
        return;
    }

    for(int i = 0; i < n; i++){
        cout<<"\nID: "<<arr[i].id;
        cout<<"\nName: "<<arr[i].name;
        cout<<"\nMarks: "<<arr[i].marks<<endl;
    }
}

void searchStudent(Student arr[], int n, int key){
    for(int i = 0; i < n; i++){
        if(arr[i].id == key){
            cout<<"Found!\n";
            cout<<"Name: "<<arr[i].name;
            cout<<"\nMarks: "<<arr[i].marks<<endl;
            return;
        }
    }
    cout<<"Student not found\n";
}

void deleteStudent(Student arr[], int &n, int key){
    int index = -1;

    for(int i = 0; i < n; i++){
        if(arr[i].id == key){
            index = i;
            break;
        }
    }

    if(index == -1){
        cout<<"Student not found\n";
        return;
    }

    // shift left
    for(int i = index; i < n-1; i++){
        arr[i] = arr[i+1];
    }

    n--;
    cout<<"Deleted successfully\n";
}

int main(){

    Student arr[100];
    int n = 0;

    int choice, key;

    while(true){
        cout<<"\n1. Add Student\n2. Display\n3. Search\n4. Delete\n5. Exit\n";
        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice){
            case 1:
                addStudent(arr, n);
                break;

            case 2:
                display(arr, n);
                break;

            case 3:
                cout<<"Enter ID to search: ";
                cin>>key;
                searchStudent(arr, n, key);
                break;

            case 4:
                cout<<"Enter ID to delete: ";
                cin>>key;
                deleteStudent(arr, n, key);
                break;

            case 5:
                return 0;

            default:
                cout<<"Invalid choice\n";
        }
    }
}