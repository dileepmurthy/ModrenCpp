#include <iostream>
#include <cstring>
#include <utility>
using namespace std;

// Rule of Five: Define all five special member functions
class Person {
    int age;
    char* name;
    
public:
    // Constructor
    Person(int a, const char* s) : age(a) {
        name = new char[strlen(s) + 1];
        strcpy(name, s);
        cout << "Constructor: " << name << endl;
    }
    
    // 1. Destructor
    ~Person() {
        cout << "Destructor: " << (name ? name : "null") << endl;
        delete[] name;
    }
    
    // 2. Copy Constructor (deep copy)
    Person(const Person& obj) : age(obj.age) {
        if(obj.name) {
            name = new char[strlen(obj.name) + 1];
            strcpy(name, obj.name);
        } else {
            name = nullptr;
        }
        cout << "Copy Constructor: " << name << endl;
    }
    
    // 3. Copy Assignment Operator (deep copy)
    Person& operator=(const Person& obj) {
        cout << "Copy Assignment: " << (obj.name ? obj.name : "null") << endl;
        if(this == &obj)
            return *this;
        
        delete[] name;
        age = obj.age;
        if(obj.name) {
            name = new char[strlen(obj.name) + 1];
            strcpy(name, obj.name);
        } else {
            name = nullptr;
        }
        return *this;
    }
    
    // 4. Move Constructor (steal resources)
    Person(Person&& obj) noexcept : age(obj.age), name(obj.name) {
        obj.name = nullptr;  // Leave source in valid state
        cout << "Move Constructor: " << (name ? name : "null") << endl;
    }
    
    // 5. Move Assignment Operator (steal resources)
    Person& operator=(Person&& obj) noexcept {
        cout << "Move Assignment: " << (obj.name ? obj.name : "null") << endl;
        if(this == &obj)
            return *this;
        
        delete[] name;
        age = obj.age;
        name = obj.name;
        obj.name = nullptr;  // Leave source in valid state
        return *this;
    }
    
    void show() const {
        cout << "age: " << age << ", name: " << (name ? name : "null") << endl;
    }
};

int main() {
    cout << "=== Creating p1 ===" << endl;
    Person p1(30, "Sam");
    
    cout << "\n=== Copy Constructor ===" << endl;
    Person p2 = p1;
    
    cout << "\n=== Move Constructor ===" << endl;
    Person p3 = std::move(p1);
    
    cout << "\n=== Copy Assignment ===" << endl;
    Person p4(25, "Joe");
    p4 = p2;
    
    cout << "\n=== Move Assignment ===" << endl;
    Person p5(40, "Ann");
    p5 = std::move(p2);
    
    cout << "\n=== Showing values ===" << endl;
    p1.show();  // moved-from (null)
    p2.show();  // moved-from (null)
    p3.show();  // has "Sam"
    p4.show();  // has "Sam"
    p5.show();  // has "Sam"
    
    cout << "\n=== Destructors will run ===" << endl;
    return 0;
}
