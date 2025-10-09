#include<iostream>
#include <string>
using namespace std;

class teacher {
    //propaty / attributes
    private:
    double salary;
    public :
    string name;
    string dept;
    string subject;
    //double salary;

    //method member function
    void changedept(string new_dept){
        dept = new_dept;
    }

    //setter
    void setsalary(double s){
        salary = s;
    }
    //getter
    double getsalary() {
        return salary;
    }
};


int main(){
  teacher t1;
  t1.name = "viput sir";
  t1.subject = "c++";
  t1.dept = "computer science";
  //t1.salary = 25000; 
  t1.setsalary(25000);

  cout << t1.name << endl;
  cout <<t1.getsalary() << endl;
    return 0;  
}