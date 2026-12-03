#ifndef LAB4_H_
#define LAB4_H_

#include <iostream>

int readInt();

class Time {
private:
    int hours_ = 0;
    int minutes_ = 0;

    void normalized(int hours, int minutes);

public:
    // Êîíñòðóêòîðû (íå ìåíåå òðåõ: ïî óìîë÷àíèþ, ñ ïàðàìåòðàìè, êîïèðîâàíèÿ)
    Time();
    Time(int hours, int minutes);
    Time(const Time& other);

    // Ñâîéñòâà (ãåòòåðû è ñåòòåðû)
    int getHours() const;
    int getMinutes() const;
    void setHours(int hours);
    void setMinutes(int minutes);

    // Ìåòîä äîáàâëåíèÿ ïðîèçâîëüíîãî êîëè÷åñòâà ìèíóò (âîçâðàùàåò íîâûé Time)
    Time addMinutes(unsigned int minutes) const;

    // Óíàðíûå îïåðàòîðû (++ è -- äëÿ ìèíóò)
    Time& operator++();
    Time operator++(int);
    Time& operator--();
    Time operator--(int);

    // Áèíàðíûå îïåðàòîðû (+ è - ñ êîëè÷åñòâîì ìèíóò)
    Time operator+(unsigned int minutes) const;
    Time operator-(unsigned int minutes) const;

    // Îïåðàòîðû ïðèâåäåíèÿ òèïà
    explicit operator short int() const;
    operator bool() const;

    // Âûâîä íà ýêðàí
    void getInfo() const;
};

void Task1();
void Task2();

#endif
