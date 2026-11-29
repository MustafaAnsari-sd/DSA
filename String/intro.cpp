// Strings are basically character arrays
#include<iostream>
using namespace std;
#include<string>
int main(){
    char str[]= {'a', 'b', 'c', 'd', 'e', 'f'};
    // by default last element in the string is always \0 but it is not visible

    // printing string in different ways
    //1.
    for(int i=0; str[i]!= '\0'; i++){
        cout<<str[i]<<" ";
    }

    //2. 
    // cout<<str<<" ";

    // Declaration
    string s= "Mustafa Ansari";
    cout<<str<<endl;
    cout<<s[0]<<endl; // Indexing
    cout<<s[1];

    // Taking string input
    string s1;
    cin>>s1; // works only when string does not contain spaces
    getline(cin, s);
    cout<<s1;


}