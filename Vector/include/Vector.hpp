#pragma once
#include <cstdlib>

template <class data_type>
struct Vector
{
    Vector();                  // default constructor
    Vector(const Vector &);    // copy constructor
    Vector(data_type, size_t); // takes in the data and size how much to reserve
    ~Vector() noexcept;

    void push_back(data_type);

  private:
    data_type *array, *first_index, *last_index;

    void increase_size();
};
