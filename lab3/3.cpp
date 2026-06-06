#include <iostream>
#include <string>
#include <array>
#include <vector>
#include <list>
#include <random>
#include <algorithm>



enum class Name{
    Monday ,
    Tuesday,
    Wednesday,
    Thursday,
    Friday,
    Saturday,
    Sunday
};


struct Student{
    std::string name;
    int id;
    double gpa;


};


std::string name_display(Name name){
    switch(name) {
        case Name::Monday: return "Monday"; 
        case Name::Tuesday: return "Tuesday";
        case Name::Wednesday: return "Wednesday";
        case Name::Thursday: return  "Thursday"; 
        case Name::Friday: return "Friday"; 
        case Name::Saturday: return "Saturday"; 
        case Name::Sunday: return "Sunday";
        default: return "Bob";
    }
}


Name random_name() {
    int index = rand() % 7;
    return static_cast<Name>(index);
}


double random_gpa() {
    return (rand() % 51) / 10.0;
}


void displayng_array(const std::array<Student, 1000>& arr) {
    std::cout << "array elements: ";
    for(int i = 0; i < 5; i++) {
        std::cout << "name: " << arr[i].name 
            << ", id: " << arr[i].id 
            << ", gra: " << arr[i].gpa << std::endl;
    }
}


void displaying_vector(const std::vector<Student>& vec) {
    std::cout << "vector elements: ";
    int count = 0;
    for(const auto& student: vec) {
        if(count++ >= 5) break;
        std::cout << "name: " << student.name 
            << ", id: " << student.id 
            << ", gra: " << student.gpa << std::endl;
    }
}


void displaying_list(const std::list<Student>& lst) {
    std::cout << "list elements: ";
    int count = 0;
    for(const auto& student: lst) {
        if(count++ >= 5) break;
        std::cout << "name: " << student.name 
            << ", id: " << student.id 
            << ", gra: " << student.gpa << std::endl;
    }
    std::cout << std::endl;
}




int main(){
    const int size=1000;
    srand(static_cast<unsigned>(time(0)));

    std::vector<Student> temp;


    for(int i = 1; i <= size; i++) {
        Student s;
        Name randomname = random_name();
        s.name = name_display(randomname);
        s.id = i;
        s.gpa = random_gpa();
        temp.push_back(s);
    }


    std::array<Student, size> arr;
    std::vector<Student> vec;
    std::list<Student> lst;


    for ( int i = 0; i < size; i++) {
        arr[i] = temp[i];
        vec.push_back(temp[i]);
        lst.push_back(temp[i]);
    }


    std::sort(arr.begin(), arr.end(), [](const Student& a, const Student& b) { return a.gpa > b.gpa; });
    displayng_array(arr);

    std::sort(vec.begin(), vec.end(), [](const Student& a, const Student& b) { return a.gpa > b.gpa; });
    displaying_vector(vec);

    lst.sort([](const Student& a, const Student& b) { return a.gpa > b.gpa; });
    displaying_list(lst);
    std::cout << std::endl;


    std::sort(arr.begin(), arr.end(), [](const Student& a, const Student& b) { return a.id < b.id; });
    displayng_array(arr);

    std::sort(vec.begin(), vec.end(), [](const Student& a, const Student& b) { return a.id < b.id; });
    displaying_vector(vec);

    lst.sort([](const Student& a, const Student& b) { return a.id < b.id; });
    displaying_list(lst);
    std::cout << std::endl;


    std::sort(arr.begin(), arr.end(), [](const Student& a, const Student& b) { return a.name  < b.name ; });
    displayng_array(arr);

    std::sort(vec.begin(), vec.end(), [](const Student& a, const Student& b) { return a.name  < b.name ; });
    displaying_vector(vec);

    lst.sort([](const Student& a, const Student& b) { return a.name  < b.name ; });
    displaying_list(lst);
    std::cout << std::endl;




    return 0;
}