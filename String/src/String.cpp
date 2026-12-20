#include "String.hpp"
#include <string.h>

using uint = unsigned int;

// default constructor
String::String() : the_string(nullptr), last_index(the_string), last_char(the_string) {}

/****************** COPY CONSTRUCTOR AND CONSTRUCTOR FOR CONST CHAR
 * *******************/

String::String(const String &other_string)
{
    the_string = new char[other_string.size() + 1];

    for (unsigned int index = 0; index < other_string.size(); index++)
    {
        the_string[index] = other_string[index];
    }

    the_string[other_string.size()] = '\0';
    last_index = &the_string[other_string.size() - 1];
}

String::String(const char *other_const_char)
{
    the_string = new char[strlen(other_const_char) + 1];

    for (unsigned int index = 0; index < strlen(other_const_char); index++)
    {
        the_string[index] = other_const_char[index];
    }

    the_string[strlen(other_const_char)] = '\0';
    last_index = &the_string[strlen(other_const_char)];
}

/*************************************************************************************/

/************* COPY ASSIGNMENT AND ASSIGNMENT OVERLOAD FOR CONST CHAR
 * ****************/

String &String::operator=(const String &other_string)
{
    delete[] the_string;

    the_string = new char[other_string.size() + 1];

    for (unsigned int index = 0; index < other_string.size(); index++)
    {
        the_string[index] = other_string[index];
    }

    the_string[other_string.size()] = '\0';
    last_index = &the_string[other_string.size() + 1];

    return *this;
}

String &String::operator=(const char *other_const_char)
{
    delete[] the_string;

    the_string = new char[strlen(other_const_char) + 1];

    for (unsigned int index = 0; index < strlen(other_const_char); index++)
    {
        the_string[index] = other_const_char[index];
    }

    the_string[strlen(other_const_char)] = '\0';
    last_index = &the_string[strlen(other_const_char) + 1];

    return *this;
}

/*************************************************************************************/

/*************************************************************************************/
String &String::operator+=(const String &other_string)
{
    if (capacity() < size() + other_string.size())
    {
        increase_capacity(other_string.size() / size());
    }

    return *this;
}

String &String::operator+=(const char *other_const_char)
{
    return *this;
}
/*************************************************************************************/

char &String::operator[](uint index) const
{
    return the_string[index];
}

/**************** COUT AND CIN SUPPORT
 * ***********************************************/

std::ostream &operator<<(std::ostream &out, const String &str)
{
    out << str.the_string;
    return out;
}

std::istream &operator>>(std::istream &in, const String &str)
{
    in >> str.the_string;
    return in;
}

/*************************************************************************************/

// destructor
String::~String() noexcept
{
    if (!the_string)
        delete[] the_string;
}

uint String::size() const
{
    return last_char - the_string;
}

uint String::capacity() const
{
    return last_index - the_string;
}

void String::increase_capacity(uint increase_by) noexcept
{
    uint old_capacity = (last_index - the_string),
         new_capacity = old_capacity == 0 ? increase_by : increase_by * old_capacity;
    char *new_string = new char[new_capacity];

    for (uint index = 0; index < old_capacity; index++)
    {
        new_string[index] = std::move(the_string[index]);
    }
    new_string[old_capacity + 1] = '\0';

    delete[] the_string;

    the_string = new_string;
    last_char = &the_string[old_capacity];
    last_index = &the_string[new_capacity];
}
