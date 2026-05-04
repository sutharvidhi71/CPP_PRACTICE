#include<iostream>
using namespace std;
ostream & heart (ostream & output)
{
    return output << "❤️🩷🧡💛💚💙🩵💜🤎🖤🩶🤍♥️";
}
int main (){

    cout<<"hello there !" << heart;
    return 0;
}