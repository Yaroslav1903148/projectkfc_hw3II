#include "OrdersSystem.h"
void OrdersSystem::addOrder(Order obj)
{
	arr.push_back(obj);
}

void OrdersSystem::showOrders()
{
	cout << "=================Orders=================\n";
	for (int i = 0; i < arr.size(); i++) {
		arr[i].showOrder();        
	}
}

void OrdersSystem::sortOrders()
{
	sort(arr.begin(), arr.end(), [](const Order& a, const Order& b) {
		int readyA = a.getTime().getHour() * 60 + a.getTime().getMinutes()
			+ a.getDuration().getHour() * 60 + a.getDuration().getMinutes();
		int readyB = b.getTime().getHour() * 60 + b.getTime().getMinutes()
			+ b.getDuration().getHour() * 60 + b.getDuration().getMinutes();

		return readyA < readyB;
		});

}

void OrdersSystem::showAll()
{
	sortOrders();
	cout << "Ready orders:\n";
	arr.front().showOrder();   
	arr.erase(arr.begin());
	cout << "=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=+=\n";

}

