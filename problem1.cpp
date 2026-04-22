#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    long long studentID;  
    int age;

public:
    
    void init(string n, long long id, int a) {
        name = n;
        studentID = id;
        age = a;
    }

    
    void printStudentInfo() {
        cout << "Name: " << name 
             << ", ID: " << studentID 
             << ", Age: " << age << endl;
    }


    long long getID() {
        return studentID;
    }

    int getAge() {
        return age;
    }

    string getName() {
        return name;
    }
};


void personSwap(Person &p1, Person &p2) {
    Person temp;
    temp = p1;
    p1 = p2;
    p2 = temp;
}

int main() {
    Person p1, p2;

    
    p1.init("Alice", 2026312345, 20);
    p2.init("Bob", 2019354321, 25);

    cout << "Before Swap:\n";
    p1.printStudentInfo();
    p2.printStudentInfo();

    
    personSwap(p1, p2);

    cout << "\nAfter Swap:\n";
    p1.printStudentInfo();
    p2.printStudentInfo();

    return 0;
}