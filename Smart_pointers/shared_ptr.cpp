#include <utility>

template <typename data_type>
struct data_block {
    int counter = 0;
    data_type *ptr = nullptr;
};

template <typename data_type>
class shared_ptr {
    data_block<data_type> *block;
public:
    shared_ptr() : block(nullptr) {} // default constructor 

    shared_ptr(shared_ptr &other) { // copy constructor for shared_ptrs
        block = other.block;
        if (block != nullptr) // why this check?
            block->counter++;
    }
    shared_ptr& operator= (shared_ptr &other) { // copy assignment for shared_ptrs
        if (this != &other) {
            if (block->counter > 0) 
                --block->counter;

            if (block->counter == 0) 
                delete block;

            block = other.block;
            if (block != nullptr)
                block->counter++;
        }
        return *this;
    }

    // ---------------------------------------------------------------------------- //

    shared_ptr(data_type *raw_ptr) { // constructor for raw type classes/datatypes (basically non-smart_ptrs)
        block = new data_block<data_type>();
        block->ptr = raw_ptr;
        block->counter = 1;
    }
    shared_ptr& operator= (data_type *raw_ptr) { // copy assignment for raw types... non-smart_ptr types
        block = new data_block<data_type>();
        block->ptr = raw_ptr;
        block->counter = 1;
        return *this;
    }

    data_type& operator* () { return *(block->ptr); }
    data_type* operator-> () { return block->ptr; }
    int get_shared_count() { return block->counter; }

    ~shared_ptr() {
        if (block != nullptr && block->counter == 1) {
            delete block;
        }
    }
};