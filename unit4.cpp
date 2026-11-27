// #include<iostream>
// using namespace std;

// class test{
//     public:
//     int x;
//     test(int a){
//         x=a;
//     }
//     int operator++(int){
//         x++;
//         return x;
//     }
// };
// int main(){
//     test t1(5);
//    // t1++;
//     cout<<t1++;
// }

//2

// #include <iostream>
// using namespace std;

// class Number
// {
//     int x;

// public:

//     Number(int a)
//     {
//         x = a;
//     }

//     void operator++()
//     {
//         ++x;
//     }

//     void display()
//     {
//         cout << "Value = " << x;
//     }
// };

// int main()
// {
//     Number n1(10);

//     ++n1;

//     n1.display();

//     return 0;
// }


// binary operatror overloading

// #include <iostream>
// using namespace std;

// class Number
// {
//     public:
//     int x;



//     Number(int a)
//     {
//         x = a;
//     }
//     Number operator+(Number obj){
//         return Number(x+obj.x);
//     }
//     Number operator-(Number obj){
//         return Number(x-obj.x);
//     }
// };
// int main(){
//     Number n1(50);
//     Number n2(30);
//     Number n3=n1+n2;
//     Number n4 =n1-n2;
//     cout<<n3.x;
//     cout<<n4.x;


// }
//Type conversion
#include<iostream>
using namespace std;
class number{
    public:
    int x;
    number(int a){
        x=a;
    }
    operator int() {return x;}
    // explicit number(int a){
    //     x=a;
    // }
};
int main(){
    int a=50;
    number n1=a;//convering int to class object
    cout<<n1;
    int b=n1; // converting class object to int
    cout<<b;

}