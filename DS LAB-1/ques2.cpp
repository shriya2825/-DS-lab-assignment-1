#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter no of elements in an array: ";
    cin>>n;

    int arr[n];
    cout<<"enter values of elements: ";
    for(int i=0;i<n;i++){
    cin>>arr[i];
    }
     
    int duplicate=0;
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;){
            if(arr[i]==arr[j]){
                for(int k=j;k<n-1;k++){
                    arr[k]=arr[k+1];
                }
                n--;
            }
            else {
                j++;
            }

        }
    }
    cout<<"array after removing duplicates: ";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

}