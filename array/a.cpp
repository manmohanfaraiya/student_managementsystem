#include<iostream>
using namespace std;

void insertAtBeginning(int arr[], int &n, int value, int maxSize){
    if(n >= maxSize){
        cout<<"jagah nahi hai bhaiya\n";
        return;
    }
    for(int i = n-1; i >= 0; i--){
        arr[i+1] = arr[i];
    }
    arr[0] = value;
    n++;
}

void insertAtEnd(int arr[], int &n , int value , int maxSize){
    if(n >= maxSize){
        cout<<"jagah nahi hai bhaiya\n";
        return;
    }
    arr[n] = value;
    n++;
}

void insertAtPosition(int arr[] , int &n , int value , int pos,int maxSize){
    if(pos < 0 || pos > n){
        cout<<"invalid position\n";
        return;
    }
    if(n >= maxSize){
        cout<<"array full hai bhaiya\n";
        return;
    }
    for(int i = n-1; i >= pos; i--){
        arr[i+1] = arr[i];
    }
    arr[pos] = value;
    n++;
}

void display(int arr[], int n){
    cout<<"Array: ";
    for(int i = 0; i < n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){

    int arr[10], n;
    cout<<"Enter initial size: ";
    cin>>n;

    cout<<"Enter elements: ";
    for(int i = 0; i < n; i++){
        cin>>arr[i];
    }

    int choice, value, pos;

    while(true){
        cout<<"\n1. Insert at Beginning\n";
        cout<<"2. Insert at End\n";
        cout<<"3. Insert at Position\n";
        cout<<"4. Display\n";
        cout<<"5. Exit\n";

        cout<<"Enter choice: ";
        cin>>choice;

        switch(choice){
            case 1:
                cout<<"Enter value: ";
                cin>>value;
                insertAtBeginning(arr, n, value, 10);
                break;

            case 2:
                cout<<"Enter value: ";
                cin>>value;
                insertAtEnd(arr, n, value, 10);
                break;

            case 3:
                cout<<"Enter position (0-based): ";
                cin>>pos;
                cout<<"Enter value: ";
                cin>>value;
                insertAtPosition(arr, n, value, pos, 10);
                break;

            case 4:
                display(arr, n);
                break;

            case 5:
                return 0;

            default:
                cout<<"Invalid choice\n";
        }
    }
}