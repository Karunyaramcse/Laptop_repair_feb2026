#include<bits/stdc++.h>
using namespace std;
int main(){
    
    string s;
    cout<<"Enter the string: ";
    cin>>s;

    int hashh[26]={0};
    for(int i=0;i<s.size();i++){
        hashh[s[i]-'a']+=1;
    }

    int qsize;
    cout<<"Enter the Querysize: ";
    cin>>qsize;
    while(qsize--){
        char ch;
        cout<<"Enter the character: ";
        cin>>ch;
        cout<<hashh[ch-'a']<<endl;
    }


    




}