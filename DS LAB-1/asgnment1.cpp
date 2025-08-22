#include<iostream>
using namespace std;

int n;
int arr[100];
void create(){
    cout<<"enter no of elements in an array: ";
    cin>>n;

    
    cout<<"enter elements of the array: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
}

void display(){
    cout<<"array elements are: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
void insert(){
    int x,pos;
    cout<<"enter the number to be inserted: ";
    cin>>x;
    cout<<"enter the position of the element: ";
    cin>>pos;

    for(int i=n;i>=pos;i--){
        arr[i+1]=arr[i];
    }
    arr[pos]=x;
    

    cout<<"revised array: ";
    for(int i=0;i<=n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void remove(){
    int pos;
    cout<<"enter the position of the element which is to be removed: ";
    cin>>pos;

    for(int i=pos;i<n;i++){
        arr[i]=arr[i+1];
    }
    n--;

    cout<<"revised 2 array: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

void linearsearch(){
    int x;
    
    int found=-1;
    cout<<"enter the element to be searched: ";
    cin>>x;

    for(int i=0;i<n;i++){
        if( arr[i]==x) {
            found=i;
            break;
        }  
    }
    if(found!=-1){
        cout<<"element "<<x<<" found at position "<<found+1;
    }
    else cout<<"element not found";
    cout<<endl;
}
int main(){
    int choice;
    cout<<"enter your choice: ";
    cin>>choice;
    switch(choice){
        case 1: create(); break;
        case 2: display(); break;
        case 3:  insert(); break;
        case 4: remove(); break;
        case 5: linearsearch(); break;
        case 6: cout<<"exit\n"; break;
        default: cout<<"invalid choice";
    }

      return 0;
}