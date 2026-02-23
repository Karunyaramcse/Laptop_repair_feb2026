#include<bits/stdc++.h>
using namespace std;
void NormalPrint1ton(int i,int n){
    if(i<1) return;
    NormalPrint1ton(i-1,n);
    cout<<i;
}




int main(){
    int n;
    cout<<"Enter the Number 1to n";
    cin>>n;
    NormalPrint1ton(n,n);


}