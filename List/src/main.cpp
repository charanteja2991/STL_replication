#include "../../String/include/String.hpp"
#include "List.hpp"

int main()
{
    List<String> l;
    String name = "Charan Teja Kodi";

    for (int i = 1; i <= 1000; i++)
    {
        l.push_back(name);
    }
    l.print();
    std::cout << '\n' << l.size();
}
