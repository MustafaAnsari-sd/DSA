#include<iostream>
using namespace std;
#include<string>
int main(){
    // Take a input of string of length n and count all the vowels in the given string.
    // string s;
    // getline(cin, s);
    // int count =0;
    // int i=0;
    // while(s[i]!= '\0'){
    //     if(s[i]== 'a'|| s[i]== 'e' || s[i]== 'o' || s[i]== 'i' || s[i]== 'u')
    //     count++;
    //     i++;
    // }
    // cout<<count;

    // Input a string and return the number of times the neighbouring characters are different from each other
     string s;
    getline(cin, s);

    int count = 0;
    int i = 0;

    while(i < s.length()) {
        if(i == 0) {
            if(s.length() > 1 && s[i] != s[i+1])
                count++;
        }
        else if(i == s.length()-1) {
            if(s[i] != s[i-1])
                count++;
        }
        else {
            if(s[i] != s[i+1] && s[i] != s[i-1])
                count++;
        }

        i++;
    }
    cout<<count;
}