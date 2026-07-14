#include <iostream>
#include <vector>

#include "../includes/Process.h"
#include "../includes/FCFSScheduler.h"
#include "../includes/SJFScheduler.h"
#include "../includes/RRScheduler.h"

using namespace std;

int main()
{
    vector<Process> processes = {
        {1, 0, 5, 1},
        {2, 2, 3, 2},
        {3, 4, 6, 1}
    };

    // Create separate copies so each scheduler starts fresh
    vector<Process> fcfsProcesses = processes;
    vector<Process> sjfProcesses = processes;
    vector<Process> rrProcesses = processes;

    FCFSScheduler fcfs;
    SJFScheduler sjf;
    RRScheduler rr;

    cout << "\n========== FCFS ==========\n";
    fcfs.run(fcfsProcesses);

    cout << "\n========== SJF ==========\n";
    sjf.run(sjfProcesses);

    cout << "\n========== Round Robin ==========\n";
    rr.run(rrProcesses);

    return 0;
}