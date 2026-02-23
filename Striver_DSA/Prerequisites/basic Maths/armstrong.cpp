#include<bits/stdc++.h>
using namespace std;


void armstrongnum(int n){
    int sum=0;
    int mynum=n;

    int total_count=(int)(log10(n)+1);
    
    while(n>0){
        int ext=n%10;
        sum+=pow(ext,total_count);
        n=n/10;
    }
    if(sum==mynum){
        cout<<"Armstrong";
    }
    else{
        cout<<"bye";
    }

}

int main(){
    armstrongnum(1634);

}