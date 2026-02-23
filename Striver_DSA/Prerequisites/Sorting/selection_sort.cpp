#include<bits/stdc++.h>
using namespace std;
int mini=0;
int temp=0;
void selection_sort(int arr[],int n){
for(int i=0;i<=n-2;i++){
    mini=i;
    for(int j=i;j<=n-1;j++){
        if(arr[j]<arr[mini]){
            mini=j;
        }
    }
    int temp=arr[i];
    arr[i]=arr[mini];
    arr[mini]=temp;
}
}





int main(){
int n;
cout<<"enter the array size: ";
cin>>n;
int arr[n];
for(int i=0;i<=n-1;i++){
    cout<<"Enter the element"<<i+1<<": ";
    cin>>arr[i];
}
selection_sort(arr,n);
for(int i=0;i<=n-1;i++){
    cout<<arr[i]<<endl;
}
}