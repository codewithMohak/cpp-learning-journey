#include<iostream>
#include<string>

using namespace std;

class Teacher {
private:
    double salary;
    
public:
    //non-parameterized
    // Teacher() {
    //     cout << "Hi ,I'm constructor\n";
    //     dept = "Computer Engineering";
    // }

    //parameterized
    Teacher(string name, string subject, string dept, double salary){
        this->name = name;
        this->subject = subject;
        this->dept = dept;
        this->salary = salary;
    }

    //copy
    Teacher(Teacher &orgObj){
        cout << "I am a custom copy constructor" << endl;
        this->name = orgObj.name;
        this->subject = orgObj.subject;
    }

    //properties or attributes
    string name;
    string dept;
    string subject;

    //methods or member function
    void changeDept(string newDept){
        dept = newDept;
    }

    //setter
    // void setSalary(double s){
    //     salary = s;
    // }

    //getter
    // double getSalary() {
    //     return salary;
    // }

    void getInfo() {
        cout << "name: " << name << endl;
        cout << "subject:" << subject << endl;
        cout << "dept:" << dept << endl;
        cout << "salary" << salary << endl;
    }
};

// class Account {
// private:
//     double balance; //data hiding
// public:
//     string accountId;
//     string username;
// };


int main(){
    Teacher t1("Mohak", "Computer Engineering", "C++", 250000); //-> constructor call
    t1.getInfo();

    Teacher t2(t1); // custom copy constructor  -invoke
    t2.getInfo();
    // t1.name ="Mohak";
    // t1.subject = "C++";
    // t1.dept = "Computer Engineering";

    // t1.setSalary(250000);

    // cout << t1.name << endl;
    // cout << t1.getSalary() << '\n';
    // cout << t1.dept << endl;
    return 0;
}