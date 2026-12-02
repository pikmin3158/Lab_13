#include <memory>
#include <vector>
#include "studentUniversity.h"

int main(){
    using namespace YooDaeun2693185;

    studentUniversity su{"nokduro", 2693185, 90, 'A', "Building"};
    su.print();
    Student s{su}; s.print();

    studentUniversity* suPtr{&su}; suPtr->print();
    Student* sPtr{suPtr}; sPtr->print();
    std::cout<<std::endl;
    
    Student* dsPtr{ new studentUniversity{"Sungo", 8989898, 80, 'B', "Animal"} };
    dsPtr->print(); std::cout<<std::endl;

    std::unique_ptr<Student> up{std::make_unique<studentUniversity>("Suri", 7878787, 70, 'C', "Bird")};
    up->print();
    std::cout<<std::endl;

    std::vector <Student> v1;
    v1.push_back(su);
    v1.push_back(s);
    for (const auto& vi : v1) vi.print();
    std::cout<<std::endl;

    std::vector <Student*> v2;
    v2.push_back(suPtr);
    v2.push_back(sPtr);
    v2.push_back(dsPtr);
    for (const auto& vi : v2) vi->print();
    std::cout<<std::endl;

    std::vector<std::unique_ptr<Student>> v3;
    v3.push_back(std::make_unique<Student>("Tlqkf", 1818181, 70, 'C'));
    v3.push_back(std::move(up));
    for (const auto& vi : v3) vi->print();
    std::cout<<std::endl;

    delete dsPtr;

    return 0;
}