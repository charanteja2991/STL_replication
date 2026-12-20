#include "String.hpp"
#include <string>

int main()
{
    String S;
    std::string s = "aqwertyuiop[]aaaa";

    S += "abcdefg";

    std::cout << S.capacity() << " " << S.size() << " - " << s.capacity() << " " << s.size();
}
