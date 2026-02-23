#include<bits/stdc++.h>
using namespace std;

void bubble_sort(vector<int> &arr,int n){
    cout << "Inside bubble_sort. n = " << n << endl;

    for(int i=n-1;i>=1;i--){
        for(int j=0;j<i;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j], arr[j+1]);
            }
        }
    }
}

int main(){
    int n;
    cout<<"Enter the number of elements: ";
    cin>>n;

    cout << "You entered n = " << n << endl;

    vector<int> arr(n);

    cout << "Enter elements:\n";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    cout << "Array BEFORE sorting: ";
    for(int x:arr) cout<<x<<" ";
    cout<<endl;

    bubble_sort(arr,n);

    cout<<"Sorted Array: ";
    for(int x:arr) cout<<x<<" ";
    cout<<endl;
}
