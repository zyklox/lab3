#include <iostream>
#include <array>
#include <vector>
#include <list>



void displayng_array(const std::array<int, 10>& arr) {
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
    const int size = 10;
    std::array<int, size> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};       
    displayng_array(arr);

    arr[5] = 100;
    displayng_array(arr);

    std::cout << "array size = " << arr.size() << std::endl;
    std::cout << "first = " << arr[0] << ", last = " << arr[arr.size() - 1] << std::endl;
    std::cout << std::endl;


    std::vector<int> vec;
    for(int i = 1; i <= size; i++) {
        vec.push_back(i);
    }
    displaying_vector(vec);

    vec[5] = 100;
    vec.push_back(100);
    displaying_vector(vec);

    std::cout << "vector size = " << vec.size() << std::endl;
    std::cout << "first = " << vec[0] << ", last = " << vec[vec.size() - 1] << std::endl;
    std::cout << std::endl;


    std::list<int> lst;
    for(int i = 1; i <= size; i++) {
        lst.push_back(i);
    }
    displaying_list(lst);

        auto index = lst.begin();
    for(int i = 0; i < 5; i++) {
        ++index;
    }
    *index = 100;

    displaying_list(lst);
    std::cout << "list size = " << lst.size() << std::endl;
    std::cout << "first = " << lst.front() << ", last = " << lst.back() << std::endl;
    std::cout << std::endl;


    return 0;
}
