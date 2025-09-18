#pragma once
#include "Order.h"
#include <vector>
#include <algorithm>
class OrdersSystem
{
	 static vector<Order> arr;
public:
	void static addOrder(Order obj);
	void static showOrders();
	void static sortOrders();
	void static showAll();
};

