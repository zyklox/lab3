#include <iostream>
#include <ctime>
#include <cstdlib>
#include <chrono>
#include <vector>
#include <array>
#include <list>

const int dimension = 100000;

int main() {
    srand(static_cast<unsigned>(time(0)));
    
    std::vector<int> vec;
    std::array<int, dimension> arr;
    std::list<int> lst;
    
    for (int i = 0; i < dimension; i++) {
        int num = rand() % 1000;
        vec.push_back(num);
        arr[i] = num;
        lst.push_back(num);
    }
    
    int index;
    
    auto start = std::chrono::high_resolution_clock::now();
    long vec_sum = 0;
    for (int i = 0; i < dimension; i++) {
        vec_sum += vec[i];
    }
    auto end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::micro> vectimesum = end - start;
    

    start = std::chrono::high_resolution_clock::now();
    index = vec[0];
    index = vec[25000];
    index = vec[50000];
    index = vec[75000];
    index = vec[99999];
    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::micro> vectimeindex = end - start;
    

    start = std::chrono::high_resolution_clock::now();
    for (int i = 0; i < 1000; i++) {
        vec.push_back(rand() % 1000);
    }
    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::micro> vectimepush = end - start;
    

    auto vec_it = vec.begin() + 50000;
    start = std::chrono::high_resolution_clock::now();
    for (int i = 0; i < 100; i++) {
        vec_it = vec.insert(vec_it, rand() % 1000);
        vec_it++;
    }
    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::micro> vectimeinsert = end - start;
    

    vec_it = vec.begin() + 50000;
    start = std::chrono::high_resolution_clock::now();
    for (int i = 0; i < 100; i++) {
        vec_it = vec.erase(vec_it);
    }
    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::micro> vectimeerase = end - start;
    
    std::cout << "the sum of the elements: " << vectimesum.count() << " ms" << std::endl;
    std::cout << "accessing the index: " << vectimeindex.count() << " ms" << std::endl;
    std::cout << "adding elements to the end: " << vectimepush.count() << " ms" << std::endl;
    std::cout << "adding elements to the middle: " << vectimeinsert.count() << " ms" << std::endl;
    std::cout << "deleting an element: " << vectimeerase.count() << " ms" << std::endl;
    
    

    start = std::chrono::high_resolution_clock::now();
    long arr_sum = 0;
    for (int i = 0; i < dimension; i++) {
        arr_sum += arr[i];
    }
    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::micro> arrtimesum = end - start;
    

    start = std::chrono::high_resolution_clock::now();
    index = arr[0];
    index = arr[25000];
    index = arr[50000];
    index = arr[75000];
    index = arr[99999];
    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::micro> arrtimeindex = end - start;
    
    std::cout << "the sum of the elements: " << arrtimesum.count() << " ms" << std::endl;
    std::cout << "accessing the index: " << arrtimeindex.count() << " ms" << std::endl;
    std::cout << "Вadding elements to the end: impossible" << std::endl;
    std::cout << "adding elements to the middle: impossible" << std::endl;
    std::cout << "deleting an element: impossible" << std::endl;
    
    
    auto lst_it = lst.begin();
    

    start = std::chrono::high_resolution_clock::now();
    long lst_sum = 0;
    for (int i = 0; i < dimension; i++) {
        lst_sum += *lst_it;
        lst_it++;
    }
    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::micro> lsttimesum = end - start;
    
    
    start = std::chrono::high_resolution_clock::now();
    lst_it = lst.begin();
    index = *lst_it;
    std::advance(lst_it, 25000);
    index = *lst_it;
    std::advance(lst_it, 25000);
    index = *lst_it;
    std::advance(lst_it, 25000);
    index = *lst_it;
    std::advance(lst_it, 24999);
    index = *lst_it;
    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::micro> lsttimeindex = end - start;
    
    
    start = std::chrono::high_resolution_clock::now();
    for (int i = 0; i < 1000; i++) {
        lst.push_back(rand() % 1000);
    }
    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::micro> lsttimepush = end - start;
    
    
    lst_it = lst.begin();
    std::advance(lst_it, 50000);
    start = std::chrono::high_resolution_clock::now();
    for (int i = 0; i < 100; i++) {
        lst_it = lst.insert(lst_it, rand() % 1000);
        lst_it++;
    }
    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::micro> lsttimeinsert = end - start;
    
   
    lst_it = lst.begin();
    std::advance(lst_it, 50000);
    start = std::chrono::high_resolution_clock::now();
    for (int i = 0; i < 100; i++) {
        lst_it = lst.erase(lst_it);
    }
    end = std::chrono::high_resolution_clock::now();
    std::chrono::duration<double, std::micro> lsttimeerase = end - start;
    
    std::cout << "the sum of the elements: " << lsttimesum.count() << " ms" << std::endl;
    std::cout << "accessing the index: " << lsttimeindex.count() << " ms" << std::endl;
    std::cout << "adding elements to the end: " << lsttimepush.count() << " ms" << std::endl;
    std::cout << "adding elements to the middle: " << lsttimeinsert.count() << " ms" << std::endl;
    std::cout << "deleting an element: " << lsttimeerase.count() << " ms" << std::endl;
    
    
    
    return 0;
}