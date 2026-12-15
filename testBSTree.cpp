#include <iostream>
#include "BSTree.h"

int main() {
    BSTree<int> bst;

    std::cout << "bst.size(): " << bst.size() << std::endl;
    std::cout << "bst: " << bst << std::endl << std::endl;

    int elems[] = {15, 7, 21, 3, 11, 18, 9};
    for (int e : elems) {
        std::cout << "bst.insert(" << e << ") ..." << std::endl;
        bst.insert(e);
    }
    std::cout << std::endl;

    std::cout << "bst.size(): " << bst.size() << std::endl;
    std::cout << "bst: " << bst << std::endl << std::endl;

    std::cout << "bst.search(11): " << bst.search(11) << std::endl;
    std::cout << "bst[18]: " << bst[18] << std::endl << std::endl;

    try {
        bst.insert(7);
        std::cout << "Oooops! bst.insert(7) did not throw std::runtime_error... :(" << std::endl;
    } catch (std::runtime_error &e) {
        std::cout << "bst.insert(7) => throwed std::runtime_error: " << e.what() << std::endl;
    }

    try {
        bst.search(100);
        std::cout << "Oooops! bst.search(100) did not throw std::runtime_error... :(" << std::endl;
    } catch (std::runtime_error &e) {
        std::cout << "bst.search(100) => throwed std::runtime_error: " << e.what() << std::endl;
    }
    std::cout << std::endl;

    std::cout << "bst.remove(3) (hoja) ..." << std::endl;
    bst.remove(3);
    std::cout << "bst: " << bst << std::endl;
    std::cout << "bst.remove(11) (un hijo) ..." << std::endl;
    bst.remove(11);
    std::cout << "bst: " << bst << std::endl;
    std::cout << "bst.remove(15) (raiz, dos hijos) ..." << std::endl;
    bst.remove(15);
    std::cout << "bst: " << bst << std::endl;
    std::cout << "bst.size(): " << bst.size() << std::endl << std::endl;

    try {
        bst.remove(15);
        std::cout << "Oooops! bst.remove(15) did not throw std::runtime_error... :(" << std::endl;
    } catch (std::runtime_error &e) {
        std::cout << "bst.remove(15) => throwed std::runtime_error: " << e.what() << std::endl;
    }

    return 0;
}
