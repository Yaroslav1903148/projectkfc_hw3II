#include "Order.h"

Order::Order(string descord, Date dord, Time tord)
{
   
    number = to_string(id/100 %10) + to_string(id / 10%10) + to_string(id % 10);
    id++;
  

    if (id > 999) {
        id = 0;
    }
    this->descord = descord;
    if (descord == "Burger") {
        this->duration = Time(0, 20, 0);
    }
    else if (descord == "Doner") {
        this->duration = Time(0, 15, 0);
    }
    else {
        this->duration = Time(0, 10, 0);
    }

    this->dord = dord;
    this->tord = tord;
    


}

int Order::getId()
{
    return id;
}

void Order::showOrder() const {
    cout << "\n--------------\nDate of order: " << dord << endl;
    cout << "Time of order: " << tord << endl;
    cout << "In order: " << descord << endl;
    cout << "Time duration: " << duration << endl;
    cout << "Number of order: " << number << endl;
}

Time Order::getDuration() const
{
    return duration;
}

Time Order::getTime() const
{
    return tord;
}






