#ifndef TIMEINTERVAL_H
#define TIMEINTERVAL_H
#include "Time.h"
#include <string>
using namespace std;
class TimeInterval{
private:
    Time start, end;
public:
    TimeInterval(const Time& s=Time(), const Time& e=Time());
    bool overlaps(const TimeInterval&) const;
    bool contiguous(const TimeInterval&) const;
    int duration() const;
    bool merge(const TimeInterval&, TimeInterval&) const;
    TimeInterval operator+(const TimeInterval&) const;
    bool operator<(const TimeInterval&) const;
    bool operator==(const TimeInterval&) const;
    string toString() const;
};
#endif
