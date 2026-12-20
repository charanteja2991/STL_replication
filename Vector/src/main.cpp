#include "Vector.hpp"
#include <iostream>
#include <vector>

int main()
{
    Vector<int> a;
    std::vector<int> b;

    for (int i = 1; i <= 10; i++)
    {
        a.push_back(i);
        // std::cout << "\n" << a.size() << " " << a.capacity();
    }

    std::cout << '\n' << a.size() << " " << a.capacity() << " " << a[0];
}
