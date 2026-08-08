#include <iostream>
#include <string>
using namespace std;
class student
{
public: // data members
    // attributes
    string name;
    int age;
    int id;
    int no_of_subjects;

    // constructor/ctor:/default contructor
    student()
    {
        cout << "Default constructor is called" << endl;
    }

    // constructor/ctor:/parameterized contructor
    student(string n, int a, int i, int no)
    {
       this->name = n;
        this->age = a;
        this->id = i;
        this->no_of_subjects = no;
        cout << "Parameterized constructor is called" << endl;
    }

     // constructor/ctor:/copy constructor
    student(const student &srcobj)
    {
       this->name = srcobj.name;
       this->age = srcobj.age;
        this->id = srcobj.id;
        this->no_of_subjects = srcobj.no_of_subjects;
        cout << "Copy constructor is called" << endl;
    }

    // behavior/function

    void study()
    {
        cout << this->name << "Student is studying" << endl;
    }
    void sleep()
    {
        cout << this->name << "Student is sleeping" << endl;
    }
 
    void bunk()
    {
        cout << this->name << "Student is bunking" << endl;
    }

    // dtor:/destructor
    ~student()
    {
        cout << " default  Destructor is called" << endl;
    }
};

int main()
{
    student student_one("John", 20, 101, 5);
    student_one.study();

    //student c = student_one;

    //cout << c.name << " " << student_one.name << endl;

    //student s2("Alice", 22, 102, 6);
    //s2.sleep();

    //cout << student_one.name << " " << student_one.age << " " << student_one.id << " " << student_one.no_of_subjects << endl;
    //cout << s2.name << " " << s2.age << " " << s2.id << " " << s2.no_of_subjects << endl;

    //student s3("Bob", 21, 103, 7);
    //s3.bunk();
    //student s4; // Default constructor is called
    //s4.study();

    // dynamic memory allocation, or student pointer
    student *student_ptr = new student("John", 20, 101, 5);
    student_ptr->study(); // Don't forget to free the allocated memory
    delete student_ptr;   // Free the allocated memory
    return 0;
}
