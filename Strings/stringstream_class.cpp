#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
#include<sstream>
#include<vector>
int main(){
    // string s;
    // getline(cin, s);
    // stringstream s1(s); 
    // string temp;
    // while(s1>>temp){
    //     cout<<temp<<endl;
    // }

    // Count most occuring words in a sentence
    string s;
    getline(cin, s);

    stringstream s1(s);

    vector<string> v;
    string temp;
    while(s1>>temp){
        v.push_back(temp);
    }

    sort(v.begin(), v.end());

    int count =1;
    int max_count= 1;
    for(int i=0; i<v.size()-1; i++){
        if(v[i]==v[i+1]){
            count++;
        }
        else count= 1;
        max_count= max(count, max_count);
    }
    
    count= 1;
    for(int i=0; i<v.size()-1; i++){
        if(v[i]==v[i+1]){
            count++;
        }
        else count= 1;
        if(count==max_count){
            cout<<v[i]<<"-"<<max_count<<endl;
        }
    }
    


}