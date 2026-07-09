#include "../includes/FCFSScheduler.h"

#include <algorithm>
#include <iostream>

using namespace std;

void FCFSScheduler::run(vector<Process>& processes)
{
    sort(processes.begin(), processes.end(),
        [](const Process &a, const Process &b)
        {
            return a.arrivalTime < b.arrivalTime;
        });

    int currentTime = 0;

    for (auto &p : processes)
    {
        if (currentTime < p.arrivalTime)
            currentTime = p.arrivalTime;

        currentTime += p.burstTime;

        p.completionTime = currentTime;
        p.turnaroundTime = p.completionTime - p.arrivalTime;
        p.waitingTime = p.turnaroundTime - p.burstTime;

        p.completed = true;
    }

    cout << "\n-------------------------------------------------------------\n";
    cout << "PID\tAT\tBT\tCT\tWT\tTAT\n";
    cout << "-------------------------------------------------------------\n";

    for (const auto &p : processes)
    {
        cout << p.pid << '\t'
             << p.arrivalTime << '\t'
             << p.burstTime << '\t'
             << p.completionTime << '\t'
             << p.waitingTime << '\t'
             << p.turnaroundTime << '\n';
    }
}