#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int> v;
    int ch;
    cout<<"Enter the num: ";
    cin>>ch;
    for(int i=1;i*i<=ch;i++){
        if(ch%i==0){
            v.push_back(i);
            if((ch/i)!=i){
                v.push_back(i);
            }

        }

    }
    if(v.size()==2){
        cout<<"It's a prime number..";
    }
}