#include<iostream>
using namespace std;
#include<algorithm>
#include<vector>
int main(){
    // Find the Highest Frequency Character

    // 1. Worst Method
    // string s;
    // cin>>s;
    // int mx_count= 0;
    // char ans;
    // for(int i=0; i<s.length(); i++){
    //     char ch= s[i];
    //      int count= 1;
    //     for(int j= i+1; j<s.length(); j++){
    //         if(s[j]== ch)
    //         count++;
    //     }
    //     if(count> mx_count){
    //     mx_count= count;
    //     ans= ch;
    //     }
    // }
    // cout<<ans<<"-"<<mx_count;


    // 2. Optimized method
    string s;
    cin>>s;
    vector<int> v(26,0);
    for(int i=0; i<s.length(); i++){
        char ch= s[i];
        int ascii= (int)ch;
        v[ascii-97]++;
    }
    int mx= 0;
    for(int i=0; i<26; i++){
        if(v[i]> mx)
        mx= v[i];
    }
    for(int i=0; i<26; i++){
        if(v[i]== mx){
            int ascii= i+97;
            char ch= (char)ascii;
            cout<<ch<<"-"<<mx;
        }
    }
    
}