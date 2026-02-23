#include<bits/stdc++.h>
using namespace std;
void countnum(int n){
    int stri=0;
    while(n>0){
        n=n/10;
        stri+=1;
    }
    cout<<stri;

}

int retcountofnum(int n){
    int var=(int)(log10(n)+1);
    return var;
}

void reversenum(int n){
    int rev=0;
    int mynum=n;
    while(n>0){
        int last_dig=n%10;
        rev=rev*10+last_dig;
        n=n/10;
    }
    if(rev==mynum){
        cout<<"I";
    }
}






int main(){
    // countnum(12322);
    // cout<<retcountofnum(4333);
    reversenum(676-);

}