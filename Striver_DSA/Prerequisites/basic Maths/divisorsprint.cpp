// #include<bits/stdc++.h>
// using namespace std;

// vector<int> ls;
// void adhoc(int n){
//     for(int i=1;i<=sqrt(n);i++){
//         if(n%i==0){
//             ls.push_back(i);
//             if((n/i)!=i){
//                 ls.push_back(n/i);
//             }
//         }
//     }
//     sort(ls.begin(),ls.end());
//     for(auto it:ls){
//         cout<<(it)<<" ";
//     }
// }

// int main(){
//     adhoc(36);
// }
    


#include<bits/stdc++.h>
using namespace std;

int rev=0;
int sum=0;
int digit_num;
void armSum(int n){
digit_num=int(log10(n)+1);
int reals=n;
while(n>0){
rev=n%10;
sum=sum+pow(rev,digit_num);
n=n/10;
}
if(reals==sum) cout<<"Happy";
else cout<<"sad";
}

 MNMNM
int main(){
armSum(22);
  vg
}