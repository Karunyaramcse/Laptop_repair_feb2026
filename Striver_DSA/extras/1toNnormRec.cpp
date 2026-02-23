#include<bits/stdc++.h>
using namespace std;
void onetorec(int i,int n){
    if (i>n) return;
    cout<<i;
    onetorec(i+1,n);

}

int main(){
int n;
cin>>n;
onetorec(1,n);
}