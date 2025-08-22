#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"no of elements: ";
    cin>>n;


    //reverse the array
    
    // int arr[n];
    // cout<<"values of elements: ";
    // for(int i=0;i<n;i++){
    //     cin>>arr[i];
    // }

    //reverse the array
    // for(int i=0;i<n/2;i++){
    //     int temp=arr[i];
    //     arr[i]=arr[n-1-i];
    //     arr[n-1-i]=temp;
    // }

    // cout<<"reversed array: ";
    // for(int i=0;i<n;i++){
    //     cout<<arr[i]<<" ";
    // }

    //transpose 

    int m;
    cout<<"enter no of cloumns: ";
    cin>>m;

    int arr[n][m];
    cout<<"enter values of elements: ";
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }

    cout<<"transpose array: ";
    for(int j=0;j<m;j++){
        for(int i=0;i<n;i++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }



}
