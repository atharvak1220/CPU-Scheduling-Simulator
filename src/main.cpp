#include <vector>

#include "../includes/Process.h"
#include "../includes/FCFSScheduler.h"

using namespace std;

int main()
{
    vector<Process> processes = {
        {1, 0, 5, 1},
        {2, 2, 3, 2},
        {3, 4, 6, 1}
    };

    FCFSScheduler fcfs;

    fcfs.run(processes);

    return 0;
}