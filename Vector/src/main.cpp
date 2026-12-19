#include "Vector.hpp"
#include <iostream>

int main()
{
    Vector<int> a;
    a.push_back(1);
    a.push_back(2);
    a.push_back(1);
    a.push_back(2);
    a.push_back(1);
    a.push_back(2);
    a.push_back(1);
    a.push_back(2);
    a.push_back(1);
    a.push_back(2);

    std::cout << a.size() << " " << a.capacity();
}
