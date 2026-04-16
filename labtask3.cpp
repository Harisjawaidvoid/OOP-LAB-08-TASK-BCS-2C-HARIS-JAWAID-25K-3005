//HARIS JAWAID 25K-3005 BCS-2C

#include <iostream>

class Person {
private:
    int id;
    char name[50];
public:
    void setPerson() {
        std::cout << "Enter ID: ";
        std::cin >> id;
        std::cout << "Enter Name: ";
        std::cin >> name;
    }

    int getId() { return id; }
    char* getName() { return name; }
};

class Student : virtual public Person {
protected:
    float gpa;
public:
    void setGPA() {
        std::cout << "Enter GPA: ";
        std::cin >> gpa;
    }
};

class Employee : virtual public Person {
protected:
    double salary;
public:
    void setSalary() {
        std::cout << "Enter Salary: ";
        std::cin >> salary;
    }
};

class TeachingAssistant : public Student, public Employee {
public:
    void setData() {
        setPerson();
        setGPA();
        setSalary();
    }
    void display() {
        std::cout << "ID: " << getId() << "\nName: " << getName() 
                  << "\nGPA: " << gpa << "\nSalary: " << salary << std::endl;
    }
};

int main() {
    TeachingAssistant ta;
    ta.setData();
    ta.display();
    return 0;
}
