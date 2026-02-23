#include<bits/stdc++.h>
using namespace std;
int cnt=0;
void print(){
cout<<cnt<<" ";
cout<<endl;
if(cnt==4) return;
cnt++;
print();
}
int main(){
print();
}