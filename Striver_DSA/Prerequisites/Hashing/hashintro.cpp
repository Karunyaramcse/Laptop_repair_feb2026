#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter size of the array: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cout<<"Enter element: ";
        cin>>arr[i];
    }

    int hashh[n+1]={0};
    for(int i=0;i<n;i++){
        hashh[arr[i]]+=1;
    }
    
    int q;
    cout<<"Enter Query size: ";
    cin>>q;
    while(q--){
        int number;
        cout<<"Enter the query: ";
        cin>>number;
        cout<<hashh[number]<<endl;
    }


}