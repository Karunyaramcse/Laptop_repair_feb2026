#include<bits/stdc++.h>
using namespace std;
void revArray(int l,int arr[],int n){
    if(l>=(n/2)) return;
    swap(arr[l],arr[n-l-1]);
    revArray(l+1,arr,n);
}



int main(){
    int n;
    cout<<"Enter the size of the array: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
    }
    revArray(0,arr,n);
    

}