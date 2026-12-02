#pragma once
#include "student.h"

namespace YooDaeun2693185{
    class studentUniversity: public Student
    {
        std::string major;

        void testMajor(){
            if (major[0]>='0'&&major[0]<='9'){
                std::cout<<"Invalid major\n";
                std::exit(1);
            }
        }

        public:
        studentUniversity(const std::string& n="NO name yet", int I=1234567, int s=0, char g='F', const std::string& m= "no major yet")
        :Student{n,I,s,g}, major{m}
        {
            testMajor();
        }
        const std::string& getMajor() const {return major;}
        void setMajor(const std::string& m){major=m; testMajor();}
        void print(std::ostream& os = std::cout) const override{
            Student::print(os);
            os<<"Major: "<< major <<"\n";
        };
    friend std::ostream& operator<<(std::ostream& os, const studentUniversity& s){
        s.print();
        return os;
    }
    friend std::istream& operator>>(std::istream& is, studentUniversity& s){
        is>>static_cast<Student&>(s);
        std::cout<<"Enter Major: ";
        is>>s.major; s.testMajor();
        return is;
    }
};
}