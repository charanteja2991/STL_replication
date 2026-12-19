#pragma once

#include <iostream>

struct String
{
    String(); // default constructor

    String(const String &); // copy constructor
    String(const char *);   // constructor for const char *

    String &operator=(const String &); // = operator for String objects
    String &operator=(const char *);   // = operator for const char * variables

    String &operator+=(const String &); // += operator for String objects
    String &operator+=(const char *);   // += operator for const char * variables

    char &operator[](unsigned int) const; // [] accessing which returns char

    friend std::ostream &operator<<(std::ostream &, const String &); // for cout
    friend std::istream &operator>>(std::istream &, const String &); // for cin

    ~String() noexcept; // destructor

    unsigned int size() const;

  private:
    char *the_string, *last_index;
    void increase_capacity() noexcept;
};
