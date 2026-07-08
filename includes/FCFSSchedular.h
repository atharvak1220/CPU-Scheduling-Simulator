#ifndef FCFS_SCHEDULAR_H
#define FCFS_SCHEDULAR_H

#include "Scheduler.h"

class FCFSSchedular : public Scheduler
{
public:
    void run(std::vector<Process>& processes) override;
};

#endif