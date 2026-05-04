/*value on the screen
Write a program to read two numbers from the keyboard and display the larger*/
#include<iostream>
using namespace std;

int main ()
{
    int num1,num2;

    cout<<"enter two number to find largest\n";
    cin>>num1 , num2;

    num1 > num2 ? cout << num1 : cout << num2 ;
    return 0;
}