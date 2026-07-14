#ifndef GANTT_CHART_H
#define GANTT_CHART_H

#include <vector>
#include <iostream>

using namespace std;

struct GanttBlock
{
    int pid;
    int startTime;
    int endTime;
};

inline void printGanttChart(const vector<GanttBlock>& gantt)
{
    cout << "\nGantt Chart\n";

    // Top border
    for (size_t i = 0; i < gantt.size(); i++)
        cout << "+------";
    cout << "+\n";

    // Process IDs
    for (const auto &block : gantt)
        cout << "| P" << block.pid << "   ";
    cout << "|\n";

    // Bottom border
    for (size_t i = 0; i < gantt.size(); i++)
        cout << "+------";
    cout << "+\n";

    // Timeline
    cout << gantt[0].startTime;

    for (const auto &block : gantt)
        cout << "\t" << block.endTime;

    cout << endl;
}

#endif