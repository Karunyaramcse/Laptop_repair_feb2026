// #include<bits/stdc++.h>
// using namespace std;

//     int cnt=0;
//     void printname(){
//         if (cnt==5) return;
//         cout<<"My name is Ram";
//         cout<<endl;
//         cnt++;
//         printname();
//     }
// int main(){
//     printname();
// }


// #include<bits/stdc++.h>
// using namespace std;
// void printName(int i,int n){
//     if (i>n) return;
//     cout<<"Lord Rama";
//     cout<<endl;
//     printName(i+1,n);
// }
// int main(){
// int n;
// cout<<"Enter the Input: ";
// cin>>n;
// printName(1,n);
// }


//Printing Linearly from 1 to n


// #include<bits/stdc++.h>
// using namespace std;

// void linearPrint(int i,int n){
//     if(i>n) return;
//     cout<<i;
//     linearPrint(i+1,n);
// }

// int main(){
//     int n;
//     cin>>n;
//     linearPrint(1,n);
// }


// #include<bits/stdc++.h>
// using namespace std;
// void reversePrint(int i,int n){
//     if(n<i) return;
//     cout<<n;
//     reversePrint(i,n-1);
// }

// int main(){
//     reversePrint(1,5);
// }


// Print n to 1 using Recursion


#include<bits/stdc++.h>
using namespace std;
void reversePrint(int i,int n){
    if(i<1) return;
    cout<<i;
    reversePrint(i-1,n);

}

int main(){
int n;
cout<<"Enter the number from what you reach the number one";
cin>>n;
reversePrint(n,n);
}