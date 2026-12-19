#include "String.hpp"
#include <string>

int main()
{
    String s = "abcdefg\0hi";
    String s1(s);
    std::cout << s << " " << s.size() << '\n';
    std::cout << s1 << " " << s1.size() << '\n';

    std::string S = "abcde\0efghi", S1 = S;
    std::cout << S << " " << S.size() << " " << S.capacity();
}
