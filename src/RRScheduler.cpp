#include "../includes/RRScheduler.h"
#include "../includes/GanttChart.h"

#include <algorithm>
#include <iostream>
#include <queue>

using namespace std;

void RRScheduler::run(vector<Process>& processes)
{
    int completedprocess = 0;
    int n = processes.size();
    int currentTime = 0;
    int timeQuantum;

    cout << "Enter Time Quantum: ";
    cin >> timeQuantum;

    for (auto &p : processes){
        p.remainingTime = p.burstTime;
        p.completed = false;
    }

    vector<GanttBlock> gantt;

    queue<int> readyQueue;
    vector<bool> inQueue(n, false);

    while (completedprocess < n){
        for (int i = 0; i < n; i++){
            if (!processes[i].completed && !inQueue[i] && processes[i].arrivalTime <= currentTime){
                readyQueue.push(i);
                inQueue[i] = true;
            }
        }

        if (readyQueue.empty()){
            currentTime++;
            continue;
        }

        int index = readyQueue.front();
        readyQueue.pop();
        inQueue[index] = false;

        // Gantt start time
        int startTime = currentTime;

        if (processes[index].remainingTime > timeQuantum){
            currentTime += timeQuantum;
            processes[index].remainingTime -= timeQuantum;
        }
        else{
            currentTime += processes[index].remainingTime;
            processes[index].remainingTime = 0;

            processes[index].completionTime = currentTime;
            processes[index].turnaroundTime = currentTime - processes[index].arrivalTime;

            processes[index].waitingTime = processes[index].turnaroundTime - processes[index].burstTime;

            processes[index].completed = true;
            completedprocess++;
        }

        // Add execution slice to Gantt Chart
        gantt.push_back({
            processes[index].pid,
            startTime,
            currentTime
        });

        for (int i = 0; i < n; i++){
            if (!processes[i].completed && !inQueue[i] && processes[i].arrivalTime <= currentTime){
                readyQueue.push(i);
                inQueue[i] = true;
            }
        }

        if (!processes[index].completed){
            readyQueue.push(index);
            inQueue[index] = true;
        }
    }

    cout << "\n---------------------------------------------------------\n";
    cout << "PID\tAT\tBT\tCT\tWT\tTAT\n";
    cout << "---------------------------------------------------------\n";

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