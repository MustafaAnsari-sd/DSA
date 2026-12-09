
#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    string s, t;
    cin >> s >> t;

    if(s.length() != t.length()){
        cout << "Strings are not isomorphic";
        return 0;
    }

    vector<int> v(150, 1000);

    // First mapping: s -> t
    for(int i=0; i<s.length(); i++){
        int idx = (int)s[i];

        if(v[idx] == 1000){
            v[idx] = s[i] - t[i];
        }
        else if(v[idx] != s[i] - t[i]){
            cout << "Strings are not isomorphic";
            return 0;
        }
    }

    // Reset vector
    for(int i=0; i<150; i++){
        v[i] = 1000;
    }

    // Second mapping: t -> s
    for(int i=0; i<t.length(); i++){
        int idx = (int)t[i];

        if(v[idx] == 1000){
            v[idx] = t[i] - s[i];
        }
        else if(v[idx] != t[i] - s[i]){
            cout << "Strings are not isomorphic";
            return 0;
        }
    }
    cout << "Strings are isomorphic";

    return 0;
}
