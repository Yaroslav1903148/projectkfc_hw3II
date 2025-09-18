#include <iostream>
#include <string>
#include "Order.h"
#include "OrdersSystem.h"
using namespace std;

int Order::id = 0;
vector<Order> OrdersSystem::arr;
int main()
{
	string d = "Tea";
	Date orderDate(1, 12, 2025);   
	Time orderTime(3, 10, 0);
	Order a(d, orderDate, orderTime);
	//a.showOrder();

	string c = "Doner";
	Date orderDate1(1, 12, 2025);
	Time orderTime1(3, 5, 0);
	Order b(c, orderDate1, orderTime1);
	/*b.showOrder();*/
	
	OrdersSystem::addOrder(a);
	OrdersSystem::addOrder(b);
	OrdersSystem::showOrders();
	cout << "\n======================================================\n";
	OrdersSystem::showAll();
	OrdersSystem::showOrders();
	
	

	
}


