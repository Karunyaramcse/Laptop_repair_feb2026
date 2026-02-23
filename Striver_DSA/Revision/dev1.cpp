// #include<bits/stdc++.h>
// using namespace std;


// void nto1(int i,int n){
//     if(i>n) return;
//     cout<<i<<endl;
//     nto1(i+1,n);
// }
// int main(){
//     nto1(4,9);
// }


#include<bits/stdc++.h>
using namespace std;
vector<int> v;

void findFactors(int n){
for(int i=1;i*i<=n;i++){
    if(n%i==0){
        v.push_back(i);
        if((n/i)!=i){
            v.push_back(n/i);
        }

    }
}
sort(v.begin(),v.end());
for(auto it:v){
    cout<<it<<endl;
}

}


int main(){
    findFactors(719);

}