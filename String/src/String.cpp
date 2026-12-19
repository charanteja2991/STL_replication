#include "String.hpp"
#include <string.h>

// default constructor
String::String() : the_string(nullptr), last_index(nullptr) {}

/****************** COPY CONSTRUCTOR AND CONSTRUCTOR FOR CONST CHAR *******************/

String::String(const String &other_string)
{
    the_string = new char[other_string.size() + 1];

    for (unsigned int index = 0; index < other_string.size(); index++)
    {
        the_string[index] = other_string[index];
    }

    the_string[other_string.size()] = '\0';
    last_index = &the_string[other_string.size()];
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

/*************************************************************************************/

String &String::operator=(const String &other_string) {}

String &String::operator=(const char *other_const_char) {}

/*************************************************************************************/
char &String::operator[](unsigned int index) const
{
    return the_string[index];
}

// destructor
String::~String() noexcept
{
    if (!the_string)
        delete[] the_string;
}

unsigned int String::size() const
{
    return last_index - the_string;
}
