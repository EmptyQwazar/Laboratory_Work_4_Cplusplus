#ifndef LAB4_H_
#define LAB4_H_

#include <iostream>

int readInt();

class Time {
public:
    Time();
    Time(int hours, int minutes);
    Time(const Time& other);

    int getHours() const;
    int getMinutes() const;
    void setHours(int hours);
    void setMinutes(int minutes);

    Time addMinutes(unsigned int minutes) const;

    Time& operator++();
    Time operator++(int);
    Time& operator--();
    Time operator--(int);

    Time operator+(unsigned int minutes) const;
    Time operator-(unsigned int minutes) const;

    explicit operator short int() const;
    operator bool() const;

    void getInfo() const;

private:
    int hours_ = 0;
    int minutes_ = 0;

    void normalized(int hours, int minutes);

};

void Task1();
void Task2();

#endif
