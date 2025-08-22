#include<iostream>
using namespace std;
int main(){
    int n,m;
    cout<<"enter no of rows; ";
    cin>>n;
    cout<<"enter no of columns: ";
    cin>>m;

    int arr[n][m];
    cout<<"enter elements of matrix: ";
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
        cout<<endl;
    }

    //sum
    int sum=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            sum+=arr[i][j];
        }
    }

    cout<<"the sum of rows and columns is "<<sum;


}