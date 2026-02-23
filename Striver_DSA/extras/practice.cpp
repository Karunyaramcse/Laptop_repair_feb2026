#include<bits/stdc++.h>
using namespace std;


// void numCount(int number){
//     int rev=0;
//     while(number>0){
//         int last_dig=number%10;
//         rev++;
//         number/=10;
//     }
//     cout<<"The Number of Digits are : ";
//     cout<<rev;
// }


// int main(){
//     numCount(101);
// }




// void printDivisor(int n){
// vector<int> vs;
// for(int i=1;i*i<=n;i++){
//     if(n%i==0){
//         vs.push_back(i);
//         if((n/i)!=i){
//             vs.push_back(n/i);
//         }
//     }
// }
// sort(vs.begin(),vs.end());
// for(auto it:vs){
//     cout<<it<< " ";
// }

// }



// void primeCheck(int n){
//     vector<int> vs;
//     for(int i=1;i*i<=n;i++){
//         if(n%i==0){
//             vs.push_back(i);
//         }
//         if((n/i)!=i) vs.push_back(i);
//     }
//     sort(vs.begin(),vs.end());
//     if(vs.size()==2) cout<<"PrimeNumber";
//     else cout<<"Bai";

// }





// int main(){
// // printDivisor(10);
// primeCheck(5);
// }

// void normnto1(int i,int n){
//     if(i<1) return;
//     normnto1(i-1,n);
//     cout<<i<<" ";
// }

// int main(){
//     int n;
//     cout<<"Enter from what number you want to print upto 1: ";
//     cin>>n;
//     normnto1(n,n);

// }

