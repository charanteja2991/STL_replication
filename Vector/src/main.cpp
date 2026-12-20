#include "Vector.hpp"
#include <iostream>
#include <vector>

int main()
{
    Vector<int> a;
    std::vector<int> b;

    for (uint i = 1; 100; i++)
    {
        a.push_back(i);
    }

    int *ptr = &a[3];

    std::cout << *ptr;
    ptr++;
    std::cout << *ptr;
}
