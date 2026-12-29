# Operating System – CPU Scheduling

## Introduction

CPU scheduling decides which process in the ready queue gets the CPU. This exercise covers First Come First Served (FCFS) and Shortest Job First (SJF), both non-preemptive and preemptive.

## Objectives

- To understand FCFS and SJF scheduling.
- To understand the use of Gantt charts.
- To understand waiting, turnaround and completion times.
- To compare preemptive and non-preemptive scheduling.

## Tasks Completed

### Task 1 – FCFS Scheduling

FCFS gives the CPU to processes in the order they arrive, using a FIFO queue. It is simple and non-preemptive. A long process at the front can make shorter ones wait, known as the convoy effect. This task showed that changing the arrival order affects performance.

### Task 2 – SJF Scheduling

SJF selects the process with the shortest next CPU burst. If two bursts are equal, FCFS breaks the tie. It reduces average waiting time, but the next burst length must be known or estimated.

### Task 3 – Preemptive and Non-Preemptive SJF

In non-preemptive SJF, a running process keeps the CPU until its burst finishes. In preemptive SJF, also called Shortest Remaining Time First (SRTF), a new process with a shorter remaining time can interrupt it. For this task's dataset, preemptive SJF gave a lower average waiting time.

### Task 4 – Applying Preemptive SJF

Preemptive SJF rechecks the ready queue when a new process arrives. The process with the shortest remaining time runs next. It responds well to short jobs, but frequent interruptions can add context-switching overhead.

### Task 5 – Applying Non-Preemptive SJF

Non-preemptive SJF chooses the shortest available process only when the CPU becomes free. It has fewer context switches, but a short process may have to wait for a longer running process to finish.

## Files and Structure

```text
CPU_Scheduling/
│
├── README.md
└── CPU_Scheduling.pdf
```

## Key Learning Outcomes

- Understood how FCFS and SJF select processes.
- Saw how arrival order affects FCFS performance.
- Learned that SJF favours short processes and may starve long ones.
- Understood the difference between preemptive and non-preemptive scheduling.

## Conclusion

This exercise showed how the choice of scheduling algorithm affects process waiting and response. FCFS is simple, while SJF favours short jobs. Preemption allows a shorter new arrival to run sooner, at the cost of extra context switching.
