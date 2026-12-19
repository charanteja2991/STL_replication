#include "String.hpp"
#include <string>

int main()
{
    String s = "abcd";
    s = "hehehee";
    std::cout << s << " " << s.size();

    String s1 = "this is s1 string";
    s = s1;
    std::cout << s << " " << s.size();

    std::string S = "abcde", S1 = S;
}
