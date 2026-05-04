/*Write a program to input an integer value from keyboard and display on screen
"WELL DONE" that many times.*/
#include<iostream>
using namespace std;

int main (){
    int num,i=1;

    cout<<"enter the number you want to print the output\n";
    cin>>num;

    while( i <= num)
    {
        cout<<"WELL DONE";
    }
    return 0;
}