#ifndef RESOURCE_H
#define RESOURCE_H
#include <vector>
#include <string>
#include <iostream>
#include "Time_interval.h"
using namespace std;

class Resource{
private:
    int id; string name;
    vector<TimeInterval> intervals;
public:
    Resource(int _id=0,string _name="");
    int getId() const;
    const string& getName() const;
    bool hasConflict(const TimeInterval&) const;
    bool addInterval(const TimeInterval&);
    void normalize();
    void printSchedule() const;
};

void bubbleSort(vector<TimeInterval>& arr);

#endif
