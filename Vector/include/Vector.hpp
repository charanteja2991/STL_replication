#pragma once
#include <utility>

using uint = unsigned int;

template <class data_type>
struct Vector
{

    Vector() : array(nullptr), last_index(array), last_valid_data_index(array) {}

    void push_back(data_type data)
    {
        if (last_valid_data_index == last_index)
        {
            increase_capacity();
        }

        *last_valid_data_index = data;
        ++last_valid_data_index;
    }

    uint size()
    {
        return last_valid_data_index - array;
    }

    uint capacity()
    {
        return last_index - array;
    }

    ~Vector()
    {
        if (!array)
            delete[] array;
    }

    data_type &operator[](uint index)
    {
        return array[index];
    }

  private:
    data_type *array, *last_index, *last_valid_data_index;

    void increase_capacity()
    {
        uint old_cap = last_index - array;
        uint new_cap = old_cap == 0 ? 1 : 2 * old_cap;

        data_type *new_array = new data_type[new_cap];

        for (uint index = 0; index < old_cap; index++)
        {
            new_array[index] = std::move(array[index]);
        }

        delete[] array;

        array = new_array;
        last_valid_data_index = &new_array[old_cap];
        last_index = &array[new_cap];
    }
};
