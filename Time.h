#ifndef TIME_H
#define TIME_H
#include <string>
using namespace std;
class Time {
private:
    int hour, minute;
public:
    Time(int h=0, int m=0);
    void normalize();
    bool operator<(const Time&) const;
    bool operator==(const Time&) const;
    int operator-(const Time&) const;
    string toString() const;
};
#endif
