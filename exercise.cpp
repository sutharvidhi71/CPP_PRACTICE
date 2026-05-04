/*Write a program to read the values of a, b and c and display the value of x, where
x=a/b-c

Test your program for the following values:
(a) a=250, b =85, с = 25
(b) a =300, b = 70, с =70

*/
#include<iostream>
using namespace std;

int main (){

    int a,b,c,x;

    cout<<"enter values for a b and c accordingly\n to get uotput of equation (a/b-c)\n";
    cin>>a >>b >>c;
    

    x=a/b-c;
    cout<<"result of (a/b-c) is : "<<x;

    return 0;
}