#include<bits/stdc++.h>
using namespace std;

void nto1print(int a,int n){
    if(a>n) return;
    nto1print(a+1,n);
    cout<<a<<" ";
}

int main(){
    nto1print(4,7);
}