#include<iostream>
using namespace std;
#include<string>
int main(){
    string s= "Mustafa Ansari, An AI an Machine Learning Engineering Student ";
    cout<<s.length(); // To find the length of string
    s.push_back('s'); // can push only one character
    s.pop_back();
    string t= "Ansari";
    s= s+t; // We can add strings using + operator

    // to reverse use reverse(s.begin(), s.end());
    // or you can customise reverse by reverse(s.begin()+2, s.begin()+ 5) will reverse from index 2 to 4
     

}