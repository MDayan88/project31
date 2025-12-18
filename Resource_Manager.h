#ifndef RESOURCEMANAGER_H
#define RESOURCEMANAGER_H
#include <vector>
#include "Resource.h"

using namespace std;

class ResourceManager{
private:
    vector<Resource> resources;
public:
    static int totalResources;
    void addResource(const Resource& r);
    Resource* findById(int id);
    void printReport() const;
};

#endif
