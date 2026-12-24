#include<iostream>
#include<string>

using namespace std;

class Student {
    public:
    string name;
    double* cgpaPtr; 

    Student(string name , double cgpa){
        this->name = name;
        cgpaPtr = new double;
        *cgpaPtr = cgpa; 
    }

    ~Student(){
        cout << "Hi, I delete eveything";
        delete cgpaPtr; //Memory leak problem can occur
    }


    void getInfo() {
        cout << "name : " << name << '\n';
        cout << "cgpa : " << *cgpaPtr << '\n';
    }
};

int main(){
    Student s1("Rahul kumar" , 8.9);
    s1.getInfo();

    return 0;
} 