#pragma once
#include <iostream>
#include <string>
#include "Date.h"
#include "Time.h"
using namespace std;


class Order
{
	int static id;
	Date dord;
	Time tord;
	Time duration;
	string descord;
	string number;
public:
	Order(string descord, Date dord, Time tord);
	static int getId();
	void showOrder()const;
	Time getDuration()const;
	Time getTime()const;



};

