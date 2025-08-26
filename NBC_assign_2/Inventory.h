#pragma once
#include <iostream>
#include <algorithm>
#include "Item.h"
using namespace std;

bool compareItemsByPrice(const Item& a, const Item& b);

template<typename T>
class Inventory {
private:
	T* pItems_;
	int capacity_;
	int size_;
public:
	Inventory(int capacity) {
		if (capacity < 0) {
			capacity = 1;
		}
		capacity_ = capacity;
		size_ = 0;
		pItems_ = new T[capacity_];
	}

	~Inventory() {
		delete[] pItems_;
		pItems_ = nullptr;
	}

	Inventory(const Inventory<T>& other) {
		capacity_ = other.capacity_;
		size_ = other.size_;
		pItems_ = new T[capacity_];
		for (int i = 0; i < size_; ++i) {
			pItems_[i] = other.pItems_[i];
		}
		cout << "인벤토리 복사 완료" << endl;
	}

	void Assign(const Inventory<T>& other) {
		if (this == &other) {
			return;
		}

		delete[] pItems_;

		capacity_ = other.capacity_;
		size_ = other.size_;
		pItems_ = new T[capacity_];
		for (int i = 0; i < size_; ++i) {
			pItems_[i] = other.pItems_[i];
		}
	}

	void AddItem(const T& item) {
		if (size_ < capacity_) {
			pItems_[size_] = item;
			size_++;
		}
		else {
			capacity_ *= 2;
			cout << "인벤토리가 두배로 확장되었습니다." << endl;
		}
	}

	void RemoveLastItem() {
		if (size_ > 0) {
			size_--;
		}
		else {
			cout << "인벤토리가 비어있습니다." << endl;
		}
	}

	void Resize(int newCapacity) {
		capacity_ = newCapacity;
	}


	void SortItems() {
		sort(pItems_, pItems_ + size_, compareItemsByPrice);
	}


	int GetSize() const {
		return size_;
	}
	
	int GetCapacity() const {
		return capacity_;
	}

	
	void PrintAllItems() const {
		if (size_ > 0) {
			for (int i = 0; i < size_; i++) {
				pItems_[i].PrintInfo();
			}
		}
		else {
			cout << "(비어있음)" << endl;
		}
	}

};

bool compareItemsByPrice(const Item& a, const Item& b)
{
	return a.GetPrice() < b.GetPrice();
}