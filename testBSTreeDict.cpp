#include <iostream>
#include "BSTreeDict.h"

int main() {
    BSTreeDict<int> dict;

    std::cout << "dict.entries(): " << dict.entries() << std::endl;
    std::cout << "dict: " << dict << std::endl << std::endl;

    std::cout << "dict.insert('c', 3) ..." << std::endl;
    dict.insert("c", 3);
    std::cout << "dict.insert('a', 1) ..." << std::endl;
    dict.insert("a", 1);
    std::cout << "dict.insert('d', 4) ..." << std::endl;
    dict.insert("d", 4);
    std::cout << "dict.insert('b', 2) ..." << std::endl;
    dict.insert("b", 2);
    std::cout << std::endl;

    std::cout << "dict.entries(): " << dict.entries() << std::endl;
    std::cout << "dict: " << dict << std::endl << std::endl;

    std::cout << "dict.search('a'): " << dict.search("a") << std::endl;
    std::cout << "dict['d']: " << dict["d"] << std::endl;
    std::cout << "dict.remove('c'): " << dict.remove("c") << std::endl;
    std::cout << "dict: " << dict << std::endl;
    std::cout << "dict.entries(): " << dict.entries() << std::endl << std::endl;

    try {
        dict.insert("a", 44);
        std::cout << "Oooops! dict.insert('a') did not throw std::runtime_error... :(" << std::endl;
    } catch (std::runtime_error &e) {
        std::cout << "dict.insert('a') => throwed std::runtime_error: " << e.what() << std::endl;
    }

    try {
        dict.search("z");
        std::cout << "Oooops! dict.search('z') did not throw std::runtime_error... :(" << std::endl;
    } catch (std::runtime_error &e) {
        std::cout << "dict.search('z') => throwed std::runtime_error: " << e.what() << std::endl;
    }

    try {
        dict.remove("z");
        std::cout << "Oooops! dict.remove('z') did not throw std::runtime_error... :(" << std::endl;
    } catch (std::runtime_error &e) {
        std::cout << "dict.remove('z') => throwed std::runtime_error: " << e.what() << std::endl;
    }

    return 0;
}
