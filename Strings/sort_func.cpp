#include<iostream>
using namespace std;
#include<string>
#include<algorithm>
int main(){
    // sort is a in-built function in string which sort the string in the ascending order of ASCII values
    // string s;
    // getline(cin, s);
    // sort(s.begin(), s.end());

    // is the two strings anagram of each other ?
    string s;
    getline(cin, s);
    string t;
    getline(cin, t);
    sort(s.begin(), s.end());
    sort(t.begin(), t.end());
    if(s== t){
        cout<<"Strings are anagram of each other:  ";
    }
    else{
        cout<<"Not an anagram: ";
    }
}