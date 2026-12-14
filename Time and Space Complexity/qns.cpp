#include<iostream>
#include<vector>
using namespace std;
int main(){
    // Calculate time complexity of below code snippet
    // int c= 0;
    // int n,m;
    // for(int i=0; i<n; i++){
    //     for(int j=i+1; j<m; j++){
    //         c++;
    //     }
    // }
    
    // -> O(m*n)

    // Calculate the space complexity of below code snippet
    vector<int> a;
    vector<int> b;
    int n, m;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            a.push_back(10);
            b.push_back(5);
        }
    }

    //-> O(n*m) because we are inserting n*m elements in both vectors
    
}