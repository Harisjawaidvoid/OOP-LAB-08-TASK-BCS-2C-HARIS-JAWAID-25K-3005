//HARIS JAWAID 25K-3005 BCS-2C

#include <iostream>
using namespace std;

class Person {
public:
    char name[100];
    virtual ~Person() {}
};

class Student : virtual public Person {
public:
    float gpa;
};

class Employee : virtual public Person {
public:
    int id;
    double salary;
};

class TeachingAssistant : public Student, public Employee {
public:
    void display() {
        std::cout <<"Name: "<< name << " \nID: " << id << " \nSalary: " << salary << " \nGPA: " << gpa << std::endl;
    }
};

int main() {
    TeachingAssistant ta;
    ta.id = 101;
    ta.salary = 2500.50;
    ta.gpa = 3.8;
    
    char n[] = "Alex";
    for(int i = 0; n[i] != '\0'; ++i) ta.name[i] = n[i];
    
    ta.display();
    return 0;
}
