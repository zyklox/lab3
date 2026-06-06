#include <iostream>
#include <array>
#include <vector>
#include <list>
#include <random>
#include <ctime>



void displayng_array(const std::array<int, 100>& arr) {
    std::cout << "array elements: ";
    for(int i = 0; i < arr.size(); i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}


void displaying_vector(const std::vector<int>& vec) {
    std::cout << "vector elements: ";
    for(int val : vec) {
        std::cout << val << " ";
    }
    std::cout << std::endl;
}


void displaying_list(const std::list<int>& lst) {
    std::cout << "list elements: ";
    for(int val : lst) {
        std::cout << val << " ";
    }
    std::cout << std::endl;
}



int main(){
    const int size = 100;
    srand(static_cast<unsigned>(time(0)));

    std::array<int, size> arr;
    std::vector<int> vec;
    std::list<int> lst;

    for(int i = 0; i < size; i++) {
        int num = rand() % 1000 + 1;
        arr[i]=num;
        vec.push_back(num);
        lst.push_back(num);
    }

 
    vec.insert(vec.begin() + 50, 999);

    auto lst_idex = lst.begin();
    for(int i = 0; i < 50; i++) { ++lst_idex; }
    lst.insert(lst_idex, 999);


    vec.erase(vec.begin() + 25);

    lst_idex = lst.begin();
    for(int i = 0; i < 25; i++) { ++lst_idex; }
    lst.erase(lst_idex);

    
    std::cout << "array size = " << arr.size() << " (can't be changed)" << std::endl;

    for ( auto index = vec.begin(); index != vec.end(); ) {
        if (*index > 500) {
            index = vec.erase(index);
        } 
        else { ++index; }
    }    
    std::cout << "vector size = " << vec.size() << std::endl;

    for(auto index = lst.begin(); index != lst.end();) {
        if (*index > 500) {
            index = lst.erase(index);
        } 
        else { ++index; }
    }
    std::cout << "list size = " << lst.size() << std::endl;


    displayng_array(arr);
    displaying_vector(vec);
    displaying_list(lst);



    return 0;
}