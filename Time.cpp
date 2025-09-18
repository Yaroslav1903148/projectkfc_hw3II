#include "Time.h"
#include <iomanip>

Time::Time() : hour(0), minutes(0), seconds(0) {}

Time::Time(int hour, int minutes, int seconds)
    : hour(hour), minutes(minutes), seconds(seconds) {
}

Time::Time(const Time& obj)
    : hour(obj.hour), minutes(obj.minutes), seconds(obj.seconds) {
}

Time& Time::operator=(const Time& obj)
{
    if (this != &obj)
    {
        hour = obj.hour;
        minutes = obj.minutes;
        seconds = obj.seconds;
    }
    return *this;
}

void Time::setHour(int hour) { this->hour = hour; }
int Time::getHour() const { return hour; }
void Time::setMinutes(int minutes) { this->minutes = minutes; }
int Time::getMinutes() const { return minutes; }
void Time::setSeconds(int seconds) { this->seconds = seconds; }
int Time::getSeconds() const { return seconds; }

bool Time::valid() const
{
    return (hour >= 0 && hour < 24) &&
        (minutes >= 0 && minutes < 60) &&
        (seconds >= 0 && seconds < 60);
}

void Time::tickTime()
{
    seconds++;
    if (seconds >= 60)
    {
        seconds = 0;
        minutes++;
        if (minutes >= 60)
        {
            minutes = 0;
            hour++;
            if (hour >= 24)
                hour = 0;
        }
    }
}

void Time::untickTime()
{
    seconds--;
    if (seconds < 0)
    {
        seconds = 59;
        minutes--;
        if (minutes < 0)
        {
            minutes = 59;
            hour--;
            if (hour < 0)
                hour = 23;
        }
    }
}

void Time::showTime() const
{
    cout << setfill('0') << setw(2) << hour << ":"
        << setw(2) << minutes << ":"
        << setw(2) << seconds << endl;
}

// --------- Assignment operators ---------
Time& Time::operator+=(float s)
{
    for (int i = 0; i < static_cast<int>(s); i++)
        tickTime();
    return *this;
}

Time& Time::operator-=(float s)
{
    for (int i = 0; i < static_cast<int>(s); i++)
        untickTime();
    return *this;
}

Time& Time::operator+=(int m)
{
    int totalMinutes = hour * 60 + minutes + m;
    totalMinutes = (totalMinutes + 1440) % 1440;
    hour = totalMinutes / 60;
    minutes = totalMinutes % 60;
    return *this;
}

Time& Time::operator-=(int m)
{
    return *this += -m;
}

Time& Time::operator+=(long h)
{
    hour = (hour + h) % 24;
    if (hour < 0) hour += 24;
    return *this;
}

Time& Time::operator-=(long h)
{
    return *this += -h;
}

// --------- Arithmetic operators ---------
Time Time::operator+(float s) const&
{
    Time temp = *this;
    temp += s;
    return temp;
}

Time Time::operator-(float s) const&
{
    Time temp = *this;
    temp -= s;
    return temp;
}

Time Time::operator+(int m) const&
{
    Time temp = *this;
    temp += m;
    return temp;
}

Time Time::operator-(int m) const&
{
    Time temp = *this;
    temp -= m;
    return temp;
}

Time Time::operator+(long h) const&
{
    Time temp = *this;
    temp += h;
    return temp;
}

Time Time::operator-(long h) const&
{
    Time temp = *this;
    temp -= h;
    return temp;
}

// --------- Comparison operators ---------
bool Time::operator==(const Time& obj) const&
{
    return hour == obj.hour && minutes == obj.minutes && seconds == obj.seconds;
}

bool Time::operator!=(const Time& obj) const&
{
    return !(*this == obj);
}

bool Time::operator<(const Time& obj) const&
{
    if (hour != obj.hour) return hour < obj.hour;
    if (minutes != obj.minutes) return minutes < obj.minutes;
    return seconds < obj.seconds;
}

bool Time::operator>(const Time& obj) const&
{
    return obj < *this;
}

bool Time::operator<=(const Time& obj) const&
{
    return !(*this > obj);
}

bool Time::operator>=(const Time& obj) const&
{
    return !(*this < obj);
}

// --------- Increment / Decrement ---------
Time& Time::operator++() { tickTime(); return *this; }
Time Time::operator++(int) { Time temp = *this; tickTime(); return temp; }
Time& Time::operator--() { untickTime(); return *this; }
Time Time::operator--(int) { Time temp = *this; untickTime(); return temp; }

// --------- Friend Functions ---------
Time operator+(int seconds, const Time& a) { return a + seconds; }
Time operator-(int seconds, const Time& a) { return a - seconds; }

Time operator+(float minutes, const Time& a) { return a + minutes; }
Time operator-(float minutes, const Time& a) { return a - minutes; }

Time operator+(long hours, const Time& a) { return a + hours; }
Time operator-(long hours, const Time& a) { return a - hours; }

// --------- I/O Stream Operators ---------
ostream& operator<<(ostream& os, const Time& t)
{
    os << setfill('0') << setw(2) << t.hour << ":"
        << setw(2) << t.minutes << ":"
        << setw(2) << t.seconds;
    return os;
}

istream& operator>>(istream& is, Time& t)
{
    do {
        cout << "Enter time (HH MM SS): ";
        is >> t.hour >> t.minutes >> t.seconds;
    } while (!t.valid());
    return is;
}
