# CPU Scheduling Simulator

A C++ CPU Scheduling Simulator that demonstrates the implementation and comparison of various CPU scheduling algorithms used in operating systems.

## Features

- First Come First Serve (FCFS)
- Shortest Job First (SJF - Non-Preemptive)
- Round Robin (RR)
- Gantt Chart Generation
- Calculates:
  - Completion Time (CT)
  - Waiting Time (WT)
  - Turnaround Time (TAT)
- Object-Oriented Design using an abstract `Scheduler` base class
- Easy to extend with additional scheduling algorithms

---

## Project Structure

```
CPU-Scheduling-Simulator/
│
├── includes/
│   ├── Process.h
│   ├── Scheduler.h
│   ├── FCFSScheduler.h
│   ├── SJFScheduler.h
│   ├── RRScheduler.h
│   └── GanttChart.h
│
├── src/
│   ├── main.cpp
│   ├── FCFSScheduler.cpp
│   ├── SJFScheduler.cpp
│   └── RRScheduler.cpp
│
└── README.md
```

---

## Algorithms Implemented

### 1. First Come First Serve (FCFS)

- Non-preemptive scheduling
- Processes are executed according to arrival time.

### 2. Shortest Job First (SJF)

- Non-preemptive scheduling
- Selects the shortest burst time among all arrived processes.

### 3. Round Robin (RR)

- Preemptive scheduling
- User-defined time quantum
- Processes execute in a circular queue until completion.

---

## Process Structure

Each process contains:

```cpp
PID
Arrival Time
Burst Time
Priority
Completion Time
Waiting Time
Turnaround Time
Remaining Time
Completed
```

---

## Performance Metrics

The simulator calculates:

- Completion Time (CT)
- Waiting Time (WT)
- Turnaround Time (TAT)

Where:

```
Turnaround Time = Completion Time - Arrival Time

Waiting Time = Turnaround Time - Burst Time
```

---

## Gantt Chart

The simulator generates a Gantt Chart for every scheduling algorithm.

Example:

```
+------+------+------+
| P1 | P2 | P3 |
+------+------+------+
0      5      8      14
```

---

## Sample Input

```cpp
P1  Arrival=0  Burst=5

P2  Arrival=2  Burst=3

P3  Arrival=4  Burst=6
```

---

## Sample Output

```
PID     AT      BT      CT      WT      TAT

1       0       5       5       0       5

2       2       3       8       3       6

3       4       6       14      4       10
```

---

## Build

Compile all source files:

```bash
g++ src/main.cpp src/FCFSScheduler.cpp src/SJFScheduler.cpp src/RRScheduler.cpp -o scheduler
```

Run:

```bash
./scheduler
```

---

## Concepts Demonstrated

- Object-Oriented Programming
- Runtime Polymorphism
- Abstract Classes
- STL Containers
- Queue
- Vectors
- Scheduling Algorithms
- Process Simulation
- Operating System Concepts

---

## Future Improvements

- Priority Scheduling
- Shortest Remaining Time First (SRTF)
- Multi-Level Queue Scheduling
- Multi-Level Feedback Queue
- Aging for Priority Scheduling
- Process input from file
- GUI Visualization
- Performance comparison between algorithms

---

## Author

Atharva Khedekar