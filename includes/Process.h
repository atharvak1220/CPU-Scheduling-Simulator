// Process.h

#ifndef PROCESS_H
#define PROCESS_H

struct Process
{
    int pid;

    int arrivalTime;

    int burstTime;

    int priority;

    // Calculated later

    int completionTime = 0;

    int waitingTime = 0;

    int turnaroundTime = 0;

    int remainingTime = 0;

    bool completed = false;
};

#endif
