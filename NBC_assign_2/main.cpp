#include <iostream>
#include "Item.h"
#include "Inventory.h"
using namespace std;

int main() {
    Inventory<Item> inv(5);

    inv.AddItem(Item("포션", 50));
    inv.AddItem(Item("검", 200));
    inv.AddItem(Item("방패", 150));

    cout << "=== 결과값 ===" << endl;
    inv.PrintAllItems();

    inv.SortItems();
    cout << "\n=== 오름차순 정렬 ===" << endl;
    inv.PrintAllItems();

    return 0;
}
