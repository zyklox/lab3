#include <iostream>
#include <string>
#include <array>
#include <vector>
#include <list>
#include <ctime>
#include <chrono>
#include <random>
#include <algorithm>


template <typename Func>
double time_counting(Func func) {
    auto start = std::chrono::high_resolution_clock::now();
    func();
    auto end = std::chrono::high_resolution_clock::now();
    return std::chrono::duration_cast<std::chrono::microseconds>(end - start).count() / 1000.0;
}


int randint(int a, int b) {
    return a + rand() % (b - a + 1);
}


std::string generate_random_word(const int &length) {
    const std::string name0 = "abcdefghijklmnopqrstuvwxyz";
    std::string word = "";
    for (int i = 0; i < length; i++) {
        word += name0[rand() % name0.length()];
    }
    return word;
}

bool definition_vowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'y';
}




int main(){
    const int size = 50;
    srand(static_cast<unsigned>(time(0)));

    std::array<std::string, size> arr;
    std::vector<std::string> vec;
    std::list<std::string> lst;

    for(int i = 0; i < 50; i++){
        std::string word = generate_random_word(randint(3, 15));
        arr[i] = word;
        vec.push_back(word);
        lst.push_back(word);
    }



    double time1 = time_counting([&arr]() {
        std::vector<std::string> found;
        auto index = arr.begin();
        while (index != arr.end()) {
            index = std::find_if(index, arr.end(), [](const std::string& s) {
                return !s.empty() && (s[0] == 'a');
            });
            if (index != arr.end()) {
                found.push_back(*index);
                ++index;
            }
        }
    });
    std::cout << "array: " << time1 << " ms" << std::endl;   

    time1 = time_counting([&vec]() {
        std::vector<std::string> found;
        auto index = vec.begin();
        while (index != vec.end()) {
            index = std::find_if(index, vec.end(), [](const std::string& s) {
                return !s.empty() && (s[0] == 'a');
            });
            if (index != vec.end()) {
                found.push_back(*index);
                ++index;
            }
        }
    });
    std::cout << "vector: " << time1 << " ms" << std::endl;    

    time1 = time_counting([&lst]() {
        std::vector<std::string> found;
        auto index = lst.begin();
        while(index != lst.end()) {
            index = std::find_if(index, lst.end(), [](const std::string& s) {
                return !s.empty() && (s[0] == 'a');
            });
            if(index != lst.end()) {
                found.push_back(*index);
                ++index;
            }
        }
    });
    std::cout << "list: " << time1 << " ms" << std::endl << std::endl;



    std::array<std::string, size> arr_temp = arr;
    double time2 = time_counting([&arr_temp]() {
        for(auto& word : arr_temp) {
            for(char& c : word) {
                if(definition_vowel(c)) {
                    c = '*';
                }
            }
        }
    });
    std::cout << "array: " << time2 << " ms" << std::endl;
    
    std::vector<std::string> vec_temp = vec;
    time2 = time_counting([&vec_temp]() {
        for(auto& word : vec_temp) {
            for(char& c : word) {
                if(definition_vowel(c)) {
                    c = '*';
                }
            }
        }
    });
    std::cout << "vector: " << time2 << " ms" << std::endl;  
    
    std::list<std::string> lstCopy = lst;
    time2 = time_counting([&lstCopy]() {
        for(auto& word : lstCopy) {
            for(char& c : word) {
                if(definition_vowel(c)) {
                    c = '*';
                }
            }
        }
    });
    std::cout << "list: " << time2 << " ms" << std::endl << std::endl;



    double time3 = time_counting([&arr]() {
        auto max_word = std::max_element(arr.begin(), arr.end(),
            [](const std::string& a, const std::string& b) {
                return a.size() < b.size();
            });
    });
    std::cout << "array: " << time3 << " ms" << std::endl;    
    
    time3 = time_counting([&vec]() {
        auto max_word = std::max_element(vec.begin(), vec.end(),
            [](const std::string& a, const std::string& b) {
                return a.size() < b.size();
            });
    });
    std::cout << "vector: " << time3 << " ms" << std::endl;   
    
    time3 = time_counting([&lst]() {
        auto max_word = std::max_element(lst.begin(), lst.end(),
            [](const std::string& a, const std::string& b) {
                return a.size() < b.size();
            });
    });
    std::cout << "list: " << time3 << " ms" << std::endl << std::endl;



    double time4 = time_counting([&arr]() {
        std::vector<std::string> long_words;
        std::copy_if(arr.begin(), arr.end(), std::back_inserter(long_words),
            [](const std::string& s) { return s.size() > 7; });
    });
    std::cout << "array: " << time4 << "  ms" << std::endl;
    
    
    time4 = time_counting([&vec]() {
        std::vector<std::string> long_words;
        std::copy_if(vec.begin(), vec.end(), std::back_inserter(long_words),
            [](const std::string& s) { return s.size() > 7; });
    });
    std::cout << "vector: " << time4 << "  ms" << std::endl;
    

    time4 = time_counting([&lst]() {
        std::vector<std::string> long_words;
        std::copy_if(lst.begin(), lst.end(), std::back_inserter(long_words),
            [](const std::string& s) { return s.size() > 7; });
    });
    std::cout << "list: " << time4 << "  ms" << std::endl;



    return 0;
}