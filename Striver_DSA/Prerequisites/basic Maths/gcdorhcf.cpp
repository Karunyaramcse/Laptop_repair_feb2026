// #include<bits/stdc++.h>
// using namespace std;
// int gcd(int a,int b){
//     if(b==0) return a;
//     return gcd(b,a%b);
// }

// int main(){
//     cout<< gcd(24,36);
// }

/*

We don't need both numbers. Only the remainder matters.

When you divide a by b, the remainder a % b contains all the leftover factors that weren't common.

So instead of checking big numbers, we keep reducing the problem:

gcd(a, b)  =  gcd(b, a % b)


We repeat until b becomes 0.
Because when remainder is zero, the current a is exactly divisible → that's the GCD.



🌀 How Recursion Works

Let’s trace gcd(36, 24):

gcd(36,24)
↓ replace (a,b) → (b, a%b)
gcd(24, 12)          because 36%24 = 12
↓
gcd(12, 0)           because 24%12 = 0
↓
return 12            (GCD found!)


*/





#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
    while(a>0&&b>0){
        if(a>b){
            a=a%b;
        }
        else{
            b=b%a;
        }
    }
    if(a==0) return b;
    return a;
}






int main(){
    cout<<gcd(24,36);

}

