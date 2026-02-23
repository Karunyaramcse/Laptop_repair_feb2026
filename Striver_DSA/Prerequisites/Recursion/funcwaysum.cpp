#include<bits/stdc++.h>
using namespace std;

int funcsum(int n){
    if(n==0) return 1;
    return n+funcsum(n-1);
}

int main(){
    cout<<" "<<funcsum(5);
}