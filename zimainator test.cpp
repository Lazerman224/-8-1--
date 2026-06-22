#include <iostream>
#include <vector>
#include <cassert>
#include "main.cpp" 

using namespace std;

void runTests() {

    assert(findMaxThaw({1, 2, 3}) == 3);

  
    assert(findMaxThaw({-1, -2, -3}) == 0);
    assert(findMaxThaw({0, 0, 0}) == 0);

 
    assert(findMaxThaw({5, -1, 5, 5, -1, 5}) == 2);
    assert(findMaxThaw({5, 5, -1, 5}) == 2);
    assert(findMaxThaw({-1, 5, 5}) == 2);
    assert(findMaxThaw({0, 5, 5, -1, 5}) == 2);

   
    assert(findMaxThaw({100}) == 1);
    assert(findMaxThaw({-50}) == 0);

  
    assert(findMaxThaw({-20, 30, -40, 50, 10, -10}) == 2);
    assert(findMaxThaw({10, 20, 30, 1, -10, 1, 2, 3}) == 4);
    assert(findMaxThaw({-10, 0, -10, 0, -10}) == 0);

    cout << "Все тесты пройдены успешно!" << endl;
}

int main() {
    runTests();
    return 0;
}