/*

This will allow size over 10^7 elements;

*/


#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"Enter the array size: ";
    cin>>n;
    int arr[n];
    map<int,int> mpp;
    for(int i=0;i<n;i++){
        cout<<"Enter the array element: ";
        cin>>arr[i];
        //Precomputing

        mpp[arr[i]]+=1;

    }
    
    int q;
    cout<<"Enter the query size: ";
    cin>>q;

    while(q--){
        int number;
        cout<<"Enter the Number: "<<endl;
        cin>>number;
        cout<<"The frequency of"<<"number"<< "is"<< mpp[number];
    }
}