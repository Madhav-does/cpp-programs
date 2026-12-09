#include <iostream>
using namespace std;

class Animal {
public:
    string name;
    Animal(string n) : name(n) {}
};

class Dog : public Animal {
public:
    Dog(string n) : Animal(n) {}
    void see(Animal a) { cout << name << " sees " << a.name << endl; }
};

int main() {
    Dog d("Buddy");
    Animal a("Cat");
    d.see(a);
    return 0;
}
