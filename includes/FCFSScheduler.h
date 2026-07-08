#ifndef FCFS_SCHEDULER_H
#define FCFS_SCHEDULER_H

#include "Scheduler.h"

class FCFSScheduler : public Scheduler
{
public:
    void run(std::vector<Process>& processes) override;
};

#endif
