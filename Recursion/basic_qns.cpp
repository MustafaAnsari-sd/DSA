#include<iostream>
using namespace std;
// Find factorial of n using recursion
// int factorial(int n){

//     // Base case
//     if(n==0 || n==1) return 1;

//     // Recursive call
//     return n * factorial(n-1);
// }

// int main(){
//     cout << factorial(5);
// }

// // print 1 to n using recursion (extra parameter)
// void print(int i, int n){
//     if(i>n) return;
//     cout<<i<<endl;
//     print(i+1, n);

// }
// int main(){
//     int n;
//     cin>>n;
//     cout<<endl;
//     print(1,n);
    
// }

// print 1 to n using recursion (without extra parameter)
void print(int n){
    if(n==0) return;
    print(n-1);
    cout<<n<<endl;

}
int main(){
    int n;
    cin>>n;
    cout<<endl;
    print(n);
    
}