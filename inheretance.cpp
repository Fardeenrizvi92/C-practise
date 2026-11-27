// #include<iostream>
// using namespace std;

// class digit{
//     public:
//     digit(){
//         cout<<"digit class constructed"<<endl;

//     }
//     ~digit(){
//         cout<<"digit class destructed"<<endl;
//     }
// };
// class number: public digit{
//     public:
//     number(){
//         cout<<"number class constructed"<<endl;
//     }
//     ~number(){
//         cout<<"number class destructed"<<endl;
//     }

// };
// int main(){
//     number n;
// }


// #include<iostream>
// using namespace std;
// class Animal{
//     public:
//     void show(){
//         cout<<"Animal Show"<<endl;
//     }
// };

// class Humans{
//     public:
//     void show(){
//         cout<<"Humans Show"<<endl;
//     }
// };

// class Engineers : public Animal, public Humans {
// };

// int main(){
//     Engineers e;
//     e.Animal::show();
//     e.Humans::show();
// }


#include <bits/stdc++.h>
using namespace std;

class Animal {
  public:
    void sound(){
        cout << "Animal sound";
    }
};

class Dog : public Animal {
  public:
    // method orverriding
    void sound(){
        cout << "Dog sound";
    }
};


int main() {
	// your code goes here
    Dog d;
    d.sound();
}
