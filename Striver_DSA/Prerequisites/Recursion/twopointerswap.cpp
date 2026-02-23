#include<bits/stdc++.h>
using namespace std;
void swapMe(int i,int arr[],int n){
    if(i>=n/2) return;
    swap(arr[i],arr[n-i-1]);
    swapMe(i+1,arr,n);
}

int main(){
    int n;
    cout<<"Enter the array size: ";
    cin>>n;
    int ar[n];
    for(int i=0;i<n;i++){
        cout<<"Enter the element"<<i<<": ";
        cin>>ar[i];
    }
    swapMe(0,ar,n);
    for(int i=0;i<n;i++){
        cout<<ar[i]<<endl;
    }


}