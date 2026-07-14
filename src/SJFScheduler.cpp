#include "../includes/SJFScheduler.h"
#include "../includes/GanttChart.h"

#include <algorithm>
#include <iostream>
#include <limits>

using namespace std;

void SJFScheduler::run(vector<Process>& processes){
    vector<GanttBlock> gantt;

    int n = processes.size();
    int currentTime = 0;
    int completedprocess = 0;

    while (completedprocess < n){
        int index = -1;
        int shortestBurst = numeric_limits<int>::max();

        for (int i = 0; i < n; i++){
            if (!processes[i].completed && processes[i].arrivalTime <= currentTime){
                if (processes[i].burstTime < shortestBurst){
                    shortestBurst = processes[i].burstTime;
                    index = i;
                }
                else if (processes[i].burstTime == shortestBurst){
                    if (processes[i].arrivalTime < processes[index].arrivalTime){
                        index = i;
                    }
                }
            }
        }

        if (index == -1){
            currentTime++;
            continue;
        }

        // ---------- Gantt Chart ----------
        int startTime = currentTime;
        // -------------------------------

        currentTime += processes[index].burstTime;

        // ---------- Gantt Chart ----------
        gantt.push_back({
            processes[index].pid,
            startTime,
            currentTime
        });
        // -------------------------------

        processes[index].completionTime = currentTime;
        processes[index].turnaroundTime = processes[index].completionTime - processes[index].arrivalTime;

        processes[index].waitingTime = processes[index].turnaroundTime -processes[index].burstTime;

        processes[index].completed = true;
        completedprocess++;
    }

    cout << "\n-------------------------------------------------------------\n";
    cout << "PID\tAT\tBT\tCT\tWT\tTAT\n";
    cout << "-------------------------------------------------------------\n";

    for (const auto &p : processes){
        cout << p.pid << '\t'
             << p.arrivalTime << '\t'
             << p.burstTime << '\t'
             << p.completionTime << '\t'
             << p.waitingTime << '\t'
             << p.turnaroundTime << '\n';
    }

    cout << endl;

    printGanttChart(gantt);
}