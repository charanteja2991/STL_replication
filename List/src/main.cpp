#include "List.hpp"
#include <iostream>

int main()
{
    List<int> l;

    for (int i = 0; 10; i++)
    {
        l.push_back(i);
        std::cout << l.back() << '\n';
    }
    std::cout << l.size();
}
