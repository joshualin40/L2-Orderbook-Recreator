#pragma once

#include "order.h"

class Eventlog
{
    private: 
        std::vector<Order> log;
        int size; 
    public: 
        Eventlog(); 

        void addOrder(Order new_order); 

        void print() const; 
    
};

