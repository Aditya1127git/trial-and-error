#include<iostream>
using namespace std;

class Teacher{
    private:
    double salary;
    int id_no;

    public:

    string name;
    string dept;
    string subject;

    void changeDept(string newDept){
        dept = newDept;
    }
    void changeSub(string newSub){
        subject = newSub;
    }

    //setter
    void set_salary(double s){
        salary = s;
    }
    void set_id_no(int id){
        id_no = id;
    }
    //getter
    double getsalary(){
        return salary;
    }
    double getidno(){
        return id_no;
    }
};

int main(){
    Teacher t1;
    t1.name = "Adi";
    t1.subject = "CSE";
    t1.dept = "c++";
    t1.set_salary(10);
    t1.set_id_no(101);

    cout<< t1.name <<endl;
    cout<< t1.getsalary()<<endl;
    cout<< t1.getidno();

    return 0;

}