#include<iostream>
using namespace std;
#include<string>
int main(){
    // string to integer conversion
    string s= "123456";
    int x= stoi(s);
    cout<<x+1<<endl;

    // string to long long conversion
    string s1= "12345678111";
    long long y= stoll(s1);
    cout<<y<<endl;

    // integer to string
    int z= 123;
    string str= to_string(z);
    cout<<str<<endl;

    // take 'n' no. of strings as an input and return the largest string
    string arr[]= {"123", "456", "789", "1100"};
    int max= stoi(arr[0]);
    string maxs= arr[0];
    for(int i=0; i<4; i++){
        int x= stoi(arr[i]);
        if(x>max){
            max= x;
            maxs= arr[i];
        }
    }
    cout<<maxs;



}
