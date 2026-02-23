#include<bits/stdc++.h>
using namespace std;

void pattern1(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<"*";
        }
        cout<< endl;
    }

}

void pattern2(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}


void pattern3(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<< j;
        }
        cout<<endl;
    }
}

void  pattern4(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<< i;
        }
        cout<<endl;
    }
}

void  pattern5(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i+1;j++){
            cout<< "* ";
        }
        cout<< endl;
    }
}

void  pattern6(int n){
for(int i=1;i<=n;i++){
    for(int j=1;j<=n-i+1;j++){
        cout << j;
    }
    cout<< endl;
}

}

void  pattern7(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        for(int j=0;j<(2*n-2*i-1);j++){
            cout<<"*";
        }
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        cout<<endl;
    }
}

//-----------------------------------------------------------------------------------------------
//-----------------------------------------------------------------------------------------------
//-----------------------------------------------------------------------------------------------
//-----------------------------------------------------------------------------------------------
//-----------------------------------------------------------------------------------------------
//-----------------------------------------------------------------------------------------------






void pattern10(int n){
for(int i=1;i<=2*n-1;i++){
    int stars=i;
    if (i>n) stars=2*n-i;
    for(int j=1;j<=stars;j++){
    cout<<"*";
    }
    cout<<endl;

}

}


void pattern11(int n){
    int start=1;
    
    for(int i=1;i<=n;i++){
        
        for(int j=1;j<=i;j++){
            if(j%2==0) start=0;
            else start=1;

            cout<<start;
        }
        cout<<endl;
    }
}

void pattern12(int n){
    int space=2*(n-1);
    for(int i=1;i<=n;i++){
        //numbers
            for(int j=1;j<=i;j++){
                cout<<j;
            }
            


            for(int j=1;j<=space;j++){
                cout<<" ";
            }
        //numbers

        for(int j=i;j>=1;j--){
            cout<<j;
        }
        cout<<endl;
        space-=2;
    }
}


void pattern13(int n){
    int num=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<num ;
            num=num+1;
        }
        cout<<endl;
    }
}

void pattern14(int n){
    for(int i=0;i<=n;i++){
        for(char ch='A';ch<='A'+i;ch++){
            cout<<ch << " ";
        }
        cout<< endl;
    }
}

void pattern15(int n){
    for(int i=n;i>=0;i--){
        for(char ch='A';ch<='A'+i;ch++){
            cout<<ch<<" ";
        }
        cout<<endl;

    }


}


void pattern16(int n){
    char ch = 'A';
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<ch;
        }
        ch=ch+1;
        cout<<endl;
    }

}

void pattern17(int n){
    for(int i=1;i<=n;i++){
        //space
        for(int j=1;j<=n-1;j++){
            cout<<" ";
        }

        //alpha 



        //space
        for(int j=1;j<=n-1;j++){
            cout<<" ";
        }
    }
}



void pattern18(int n){
    
    for(int i=1;i<=n;i++){
        char ch='A';
        int breakpt=(2*i-1)/2;
        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }

        for(int j=1;j<=2*i-1;j++){
            cout<<ch;
            if (j<=breakpt) ch++;
            else ch--;
        }

        for(int j=1;j<=n-i;j++){
            cout<<" ";
        }
        cout<<endl;

    }
}

void pattern19(int n){
    for(int i=0;i< n;i++){
        for(char ch='E'- i;ch<='E';ch++){
            cout<<ch;
        }
        cout<<endl;
    }
}


void pattern20(int n){
    int spaces=0;
    for(int i=0;i<n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<"*";
        }
        for(int j=1;j<=spaces;j++){
            cout<<" ";
        }
        for(int j=1;j<=n-i;j++){
            cout<<"*";
        }
        spaces+=2;
        cout<<endl;

    }
}

void pattern20b(int n){
    int spaced=8;
    for(int i=1;i<=n;i++){
        //stars
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        //spaces
        for(int j=1;j<=spaced;j++){
            cout<<" ";
        }


        //stars
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        spaced-=2;
        cout<<endl;
    }
}



void pattern20th(int n){
    int spacess=8;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        for(int j=1;j<=spacess;j++){
            cout<<" ";
        }
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        spacess-=2;
        cout<<endl;
    }

}

int main(){
    // printmefull(4);
    // printmehalf(5);
    // numbertriangle(6);
    // samenumber_triangle(4);
    // backwardstat(5);
    // backstartnum(5);
    //middlestarspace(4);
    // pattern10(5);
    // pattern11(5);
    // pattern12(4);
    // pattern13(4);
    // pattern14(4);
    //pattern15(4);
    // pattern18(5);
    //pattern19(5);
    // pattern20(5);
    // pattern20b(5);
    pattern20th(5);
}


