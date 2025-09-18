#pragma once
#include <iostream>
using namespace std;

class Time
{
    int hour;
    int minutes;
    int seconds;

public:
    Time(); // Default constructor: 00:00:00
    Time(int hour, int minutes, int seconds); // Parametrized constructor
    Time(const Time& obj); // Copy constructor
    Time& operator=(const Time& obj); // Assignment operator

    void setHour(int hour);
    int getHour() const;
    void setMinutes(int minutes);
    int getMinutes() const;
    void setSeconds(int seconds);
    int getSeconds() const;

    bool valid() const;
    void tickTime();
    void untickTime();
    void showTime() const;

    // Comparison operators
    bool operator==(const Time& obj) const&;
    bool operator!=(const Time& obj) const&;
    bool operator>(const Time& obj) const&;
    bool operator<(const Time& obj) const&;
    bool operator>=(const Time& obj) const&;
    bool operator<=(const Time& obj) const&;

    // Assignment operators
    Time& operator+=(float s);
    Time& operator-=(float s);
    Time& operator+=(int m);
    Time& operator-=(int m);
    Time& operator+=(long h);
    Time& operator-=(long h);

    // Arithmetic operators
    Time operator+(float s) const&;
    Time operator-(float s) const&;
    Time operator+(int m) const&;
    Time operator-(int m) const&;
    Time operator+(long h) const&;
    Time operator-(long h) const&;

    // Increment and Decrement
    Time& operator++();    // Pre-increment
    Time operator++(int);  // Post-increment
    Time& operator--();    // Pre-decrement
    Time operator--(int);  // Post-decrement

    // Friend operator overloads
    friend Time operator+(int seconds, const Time& a);
    friend Time operator-(int seconds, const Time& a);

    friend Time operator+(float minutes, const Time& a);
    friend Time operator-(float minutes, const Time& a);

    friend Time operator+(long hours, const Time& a);
    friend Time operator-(long hours, const Time& a);

    friend ostream& operator<<(ostream& os, const Time& t);
    friend istream& operator>>(istream& is, Time& t);
};
