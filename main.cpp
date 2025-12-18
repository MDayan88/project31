#include <iostream>
#include "Resource_Manager.h"

using namespace std;

int main() {
    ResourceManager manager;

    int resourceCount;
    cout << "Enter number of resources: ";
    cin >> resourceCount;

    for (int i = 0; i < resourceCount; i++) {
        int id;
        string name;

        cout << "\nResource " << i + 1 << " ID: ";
        cin >> id;

        cout << "Resource name: ";
        cin >> name;

        Resource res(id, name);

        int intervalCount;
        cout << "Number of time intervals: ";
        cin >> intervalCount;

        for (int j = 0; j < intervalCount; j++) {
            int h1, m1, h2, m2;

            cout << "Start time (hour minute): ";
            cin >> h1 >> m1;

            cout << "End time (hour minute): ";
            cin >> h2 >> m2;

            TimeInterval ti(Time(h1, m1), Time(h2, m2));

            if (!res.addInterval(ti)) {
                cout << "Conflict detected. Interval rejected.\n";
            }
        }

        manager.addResource(res);
    }

    cout << "\n";
    manager.printReport();

    return 0;
}
