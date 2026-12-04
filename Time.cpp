#include "Time.h"

#include <iostream>

void Time::normalized(int hours, int minutes) {
  int total = hours * 60 + minutes;
  int diff = total % 1440;
  if (diff < 0) {
    diff += 1440;
  }
  hours_ = diff / 60;
  minutes_ = diff % 60;
}

Time::Time() {
  hours_ = 0;
  minutes_ = 0;
}

Time::Time(int hours, int minutes) {
  normalized(hours, minutes);
}

Time::Time(const Time& other) {
  hours_ = other.hours_;
  minutes_ = other.minutes_;
}

int Time::getHours() const {
  return hours_;
}

int Time::getMinutes() const {
  return minutes_;
}

void Time::setHours(int hours) {
  normalized(hours, minutes_);
}

void Time::setMinutes(int minutes) {
  normalized(hours_, minutes);
}

Time Time::addMinutes(unsigned int minutes) const {
  return Time(hours_, minutes_ + static_cast<int>(minutes));
}

Time& Time::operator++() {
  normalized(hours_, minutes_ + 1);
  return *this;
}

Time Time::operator++(int) {
  Time old(*this);
  ++(*this);
  return old;
}

Time& Time::operator--() {
  normalized(hours_, minutes_ - 1);
  return *this;
}

Time Time::operator--(int) {
  Time old(*this);
  --(*this);
  return old;
}

Time Time::operator+(unsigned int minutes) const {
  return Time(hours_, minutes_ + static_cast<int>(minutes));
}

Time Time::operator-(unsigned int minutes) const {
  return Time(hours_, minutes_ - static_cast<int>(minutes));
}

Time::operator short int() const {
  return static_cast<short int>(hours_);
}

Time::operator bool() const {
  return hours_ != 0 || minutes_ != 0;
}

void Time::getInfo() const {
  if (hours_ < 10) {
    std::cout << '0';
  }
  std::cout << hours_ << ":";
  if (minutes_ < 10) {
    std::cout << '0';
  }
  std::cout << minutes_;
}
