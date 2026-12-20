#pragma once
#include "Node.hpp"

using uint = unsigned int;

template <class data_type>
struct List
{
    List() : head(nullptr), last_node(head) {}

    ~List() noexcept
    {
        while (last_node != head)
        {
            last_node = last_node->prev;
            delete[] last_node->next;
        }

        delete head;
    }

    void push_back(data_type data)
    {
        int_size++;
        if (head == nullptr)
        {
            head = last_node = new Node<data_type>(data);
            return;
        }

        last_node->next = new Node<data_type>(data, last_node);
        last_node = last_node->next;
    }

    uint size()
    {
        return int_size;
    }

    data_type &back()
    {
        return last_node->data;
    }

  private:
    Node<data_type> *head, *last_node;
    uint int_size{0};
};
