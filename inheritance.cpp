#include <iostream>
using namespace std;

// Base class
// class Parent
// {
// public:

//     int money = 5000;

//     void showMoney()
//     {
//         cout << "Money = " << money << endl;
//     }
// };

// // Derived class
// class Child : public Parent
// {
// public:

//     int savings = 2000;

//     void showSavings()
//     {
//         cout << "Savings = " << savings << endl;
//     }
// };

// int main()
// {
//     Child c1;

//     c1.showMoney();

//     c1.showSavings();

//     return 0;
// }

//code
// #include<iostream>
// using namespace std;

// class employee{
//     public:
//     int id;
//     string name;
//     float sal;

//     void getemployeedetails(int a,string b,float c){
//         id=a;
//         name=b;
//         sal=c;
//     }
//     void display(){
//         cout<<id<<endl;
//         cout<<name<<endl;
//         cout<<sal<<endl;
//     }
// };
// class manager:public employee{
//     public:
//     float bonus;
//     string department;
//     float total=0.0;

//     void getmanager(float a,string b){
//         bonus=a;
//         department=b;
//     }
//     void cal(){
//         total=sal+bonus;
//     }
//     void display(){
//         cout<<sal<<endl;
//         cout<<department;

//     }
// };
// int main(){
//     int id;
//     string name,depart;
//     float sal,bonus;
//     cin>>id>>name>>depart>>sal>>bonus;
//     manager m;
//     m.getemployeedetails(id,name,sal);
//     m.getmanager(bonus,depart);
//     m.employee::display();
//     m.display();
// }

// //parametrized constructor
// #include <iostream>
// using namespace std;

// class Employee
// {
// public:
//     int id;

//     Employee(int x)
//     {
//         id = x;
//         cout << "Employee constructor called" << endl;
//     }
// };

// class Manager : public Employee
// {
// public:
//     string department;

//     Manager(int a, string d) : Employee(a)
//     {
//         department = d;
//         cout << "Manager constructor called" << endl;
//     }

//     void display()
//     {
//         cout << "Employee ID: " << id << endl;
//         cout << "Department: " << department << endl;
//     }
// };

// int main()
// {
//     int id;
//     string dept;

//     cout << "Enter ID and department: ";
//     cin >> id >> dept;

//     Manager m(id, dept);

//     m.display();

//     return 0;
// }

#include<iostream>
using namespace std;

class A{
    public:
    void display1(){
        cout<<"Base class";
    }
};
class B : public A{
    public:
    void display(){
        cout<<"derived class";
    }
};
int main(){
    B b;

    b.display1();
    b.display();
}