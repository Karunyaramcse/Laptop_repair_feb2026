#include<bits/stdc++.h>
using namespace std;

void nto1back(int i,int n){
if (i>n) return;
nto1back(i+1,n);
cout<<i;
}

int main(){
int n;
cin>>n;
nto1back(1,n);
}