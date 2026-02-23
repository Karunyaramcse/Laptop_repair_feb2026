#include<bits/stdc++.h>
using namespace std;

void one2n(int a,int n){
    if(a>n) return;
    cout<<a;
    one2n(a+1,n);
}

int main(){
    one2n(1,5);
}


