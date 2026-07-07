#include <iostream>
#include <vector>

#include "../includes/Process.h"
#include "../includes/Scheduler.h"
using namespace std;

int main()
{
    vector<Process> processes = {
        {1, 0, 5, 1},
        {2, 2, 3, 2},
        {3, 4, 6, 1}
    };

    for (const auto &p : processes)
    {
        cout << "PID: " << p.pid
             << " Arrival: " << p.arrivalTime
             << " Burst: " << p.burstTime
             << " Priority: " << p.priority << endl;
    }

    return 0;
}`