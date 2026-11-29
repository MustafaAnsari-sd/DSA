// Subtrings are the part of string 
#include<iostream>
using namespace std;
#include<string>
int main(){
    string s= "Mustafaa";
    int n= s.length();
    cout<<s.substr(5,6)<<endl; // return only part of string whose index are mention

    // to string()- it is another function which converts the numbers into strings 
    // because typecasting is not allowed in string so to string() is the method

    // find the total digits in number without using loops
    int x;
    cin>>x;
    string str= to_string(x);
    cout<<str.length();

    
}