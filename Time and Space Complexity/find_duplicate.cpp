#include<iostream>
using namespace std;
#include<vector>
int main(){
    // Given an array of size n+1, and it consist of numbers from 1 to n, find duplicate element 

    // 1. Worst Method- (Brute force)
    int n;
    cin>>n;
    vector<int> v(n+1);
    for(int i=0; i<=n; i++){
        cin>>v[i];
    }
    // int duplicate;
    // for(int i=0; i<n-1; i++){
    //     for(int j=i+1; j<n; j++){
    //         if(v[i]== v[j]){
    //             duplicate= v[i];
    //             break;
    //         }
    //     }
    // }
    // cout<<duplicate;

    // 2. Best Method (using maths)
    int sum=0;
    for(int i=0; i<=n; i++){
        sum+=v[i];
    }
    int s= n*(n+1)/2;
    int duplicate= sum-s;
    cout<<duplicate;

}