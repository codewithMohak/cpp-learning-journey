#include<iostream>
#include<string>

using namespace std;

class Student {
    public:
    string name;
    double* cgpaPtr; // we are implementing as the cgpa ptr

    Student(string name , double cgpa){
        this->name = name;
        cgpaPtr = new double;
        *cgpaPtr = cgpa; //Here we did derefernce to the ptr and store the cgpta value store.
    }

    // Student(Student &obj){
    //     this->name = obj.name;
    //     this->cgpaPtr = obj.cgpaPtr;
        
    // }

    //Deep Copy
     Student(Student &obj){
        this->name = obj.name;
        cgpaPtr = new double;
        *cgpaPtr = *obj.cgpaPtr;
        
    }

    void getInfo() {
        cout << "name : " << name << '\n';
        cout << "cgpa : " << *cgpaPtr << '\n';
    }
};

int main(){
    Student s1("Rahul kumar" , 8.9);
    // s1.getInfo();

    Student s2(s1);

    s2.getInfo();
    *(s2.cgpaPtr) = 9.2;
    s1.getInfo();

    s2.name = "neha";
    s2.getInfo();

    return 0;
} 