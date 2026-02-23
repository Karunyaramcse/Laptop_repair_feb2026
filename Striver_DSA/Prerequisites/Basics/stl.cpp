// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     vector <int> v(5,100);
//     v.emplace_back(300);
//     v.insert(v.begin()+1,2,10);
//     v.erase(v.begin());
//     for(auto it = v.begin();it!=v.end();it++){
//         cout<<(it)<<" ";
//     }
    
// }




















#include<bits/stdc++.h>
using namespace std;

int main(){

    int n;
    cout<<"Enter the dynamic array size: ";
    cin>>n;
    vector<int> v(n);
    v.emplace_back(300);    
    for(auto it=v.begin();it<=v.end();it++){
        cout<<*it<<endl;
    }


}