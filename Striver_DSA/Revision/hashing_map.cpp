#include<bits/stdc++.h>
using namespace std;



int main(){
int n;
cout<<"Enter the array size: ";
cin>>n;
int arr[n];
map<int,int> mpp;
mpp[n+1]={0};
for(int i=0;i<n;i++){
    cout<<"Enter the element"<<" "<<i+1<<": ";
    cin>>arr[i];
}

for(int i=0;i<n;i++){
    mpp[arr[i]]+=1;
}


int q;
cout<<"Enter a value: ";
cin>>q;
cout<<"The frequency is: "<<mpp[q];
}