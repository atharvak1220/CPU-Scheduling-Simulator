#include "../includes/FCFSScheduler.h"
#include "../includes/GanttChart.h"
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

    vector<GanttBlock> gantt;
    int currentTime = 0;
    for (auto &p : processes)
    {
        if (currentTime < p.arrivalTime)
            currentTime = p.arrivalTime;


        int startTime = currentTime;

        currentTime += p.burstTime;

        gantt.push_back({
            p.pid,
            startTime,
            currentTime
        });

        p.completionTime = currentTime;
        p.turnaroundTime = p.completionTime - p.arrivalTime;
        p.waitingTime = p.turnaroundTime - p.burstTime;

        p.completed = true;
    }
    printGanttChart(gantt);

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