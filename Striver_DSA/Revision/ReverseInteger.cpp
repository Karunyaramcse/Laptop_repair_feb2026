#include<bits/stdc++.h>
using namespace std;

int main(){
    int num;
    cout<<"Enter a number: ";

    cin>>num;
    cout<<"A number is the: "<<int(log10(num)+1)<<endl;

    int digit=0;
    int rev=0;
    while(num!=0){
        digit=num%10;
        rev=rev*10+digit;
        num=num/10;
    }
    cout<<rev;
    
}