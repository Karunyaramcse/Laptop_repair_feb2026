#include<bits/stdc++.h>
using namespace std;

void sums(int i,int sum){
    if(i<1){
        cout<<"Sum is: "<<sum;
        return;
    }
    sums(i-1,sum+i);
}

int main(){
sums(100,0);
}