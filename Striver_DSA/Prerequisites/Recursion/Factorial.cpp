
//Parameterised way

#include<bits/stdc++.h>
using namespace std;

int fact=1;
void factorial(int n){
    if(n<1) {
        cout<< fact;
        return;
    }
    fact*=n;
    factorial(n-1);
}
int main(){
    factorial(5);
}


/*
Functioanl way

#include<bits/stdc++.h>
using namespace std;


int fact(int n){
if(n==0) return 1;
return fact(n-1);


}






int main(){
cout<<fact(6);
}



*/