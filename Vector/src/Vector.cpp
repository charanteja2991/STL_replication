#include "Vector.hpp"

// default constructor
template <class data_type>
Vector<data_type>::Vector() : array(nullptr), first_index(nullptr), last_index(nullptr)
{
}

// copy constructor
template <class data_type>
Vector<data_type>::Vector(const Vector<data_type> &other_vector)
{
}

// destructor
template <class data_type>
Vector<data_type>::~Vector() noexcept
{
    if (array != nullptr)
        delete[] array;
}
