#include<iostream>
using namespace std;
class person
{
char name[50];
int age;

public:
void getdata();
void display();
};

void person ::getdata(){
    cout<<"enter your name"<<"\n";
    cin>>name;
    cout<<"enter your age"<<"\n";
    cin>>age;

}
void person ::display(){

    cout<<"Name : "<<name;
    cout<<"Age : "<<age;
}

int main(){
    person p;
    p.getdata();
    p.display();
    return 0;
}