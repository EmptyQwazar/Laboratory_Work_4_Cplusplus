#ifndef TIME_H_
#define TIME_H_

class Time {
 private:
  int hours_ = 0;
  int minutes_ = 0;

  void normalized(int hours, int minutes);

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
};

#endif  // TIME_H_
