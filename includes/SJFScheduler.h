#ifndef SJF_SCHEDULER_H
#define SJF_SCHEDULER_H

#include "Scheduler.h"

class SJFScheduler : public Scheduler
{
public:
    void run(std::vector<Process>& processes) override;
};

#endif
