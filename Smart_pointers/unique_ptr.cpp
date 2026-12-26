#include <utility>
#include <iostream>

template <typename data_type>
class unique_ptr {
    data_type *ptr;
public:
    unique_ptr() : ptr(nullptr) {} // default constructor

    // copy constructor and copy assignment deleted // 
    unique_ptr(unique_ptr&) = delete;
    unique_ptr& operator= (unique_ptr&) = delete;
    //////////////////////////////////////////////////

    unique_ptr(data_type *&&other) noexcept : ptr(other) { // move constructor for non-unique_ptr types... ex: int, char, custom_class...
        other = nullptr;
    } 
    unique_ptr(unique_ptr &&other) noexcept : ptr(other.ptr) { // move constructor for unique_ptr<> 
        other.ptr = nullptr;
    }

    unique_ptr& operator= (data_type *&&other) noexcept { // move assignment for non-unique_ptr types... ex: int, char, custom_class...
        delete ptr;
        ptr = other;
        other = nullptr;
        return *this;
    }
    unique_ptr& operator= (unique_ptr &&other) noexcept { // move assignment for unique_ptr<>
        if (this != &other) {
            delete ptr;
            ptr = other.ptr;
            other.ptr = nullptr;
        }
        return *this;
    }

    data_type* operator-> () { return ptr; }
    data_type& operator* () { return *ptr; }
    data_type* operator()() { return ptr; }
    ~unique_ptr() noexcept(true) { delete ptr; }
};