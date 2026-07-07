
#ifndef SCHEDULAR_H
#define SCHEDULAR_H

#include <vector>
#include "Process.h"

using namespace std;

class Scheduler {
public:
    virtual void run(vector<Process>& processes) = 0;
    virtual ~Scheduler() {}
};
#endif // SCHEDULAR_HS