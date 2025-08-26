#pragma once
#include <iostream>
#include <string>
using namespace std;

class Item {
protected:
    string name_;
    int price_;
public:
    Item(string name = "아이템", int price = 0) : name_(name), price_(price) {}
    virtual int GetPrice() const { return price_; }
    virtual void PrintInfo() const {
        cout << "[이름: " << name_ << ", 가격: " << price_ << "G]" << endl;
    }
};