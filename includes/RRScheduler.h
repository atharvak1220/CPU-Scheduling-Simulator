#ifndef ROUND_ROBIN_SCHEDULER_H
#define ROUND_ROBIN_SCHEDULER_H

#include "Scheduler.h"

class RRScheduler : public Scheduler
{
public:
    void run(std::vector<Process>& processes) override;
};

#endif