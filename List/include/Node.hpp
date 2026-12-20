#pragma once

template <class data_type>
struct Node
{
    Node() : next(nullptr), prev(nullptr) {}
    Node(data_type data, Node<data_type> *prv = nullptr, Node<data_type> *nxt = nullptr)
        : data(data), next(nxt), prev(prv)
    {
    }
    data_type data;
    Node<data_type> *next, *prev;
};
