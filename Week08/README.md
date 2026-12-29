# Operating System – CPU Scheduling (Extended)

## Introduction

This exercise covers ten CPU scheduling problems using FCFS, SJF, SRTF, Priority and Round-Robin scheduling.

## Objectives

- To understand preemptive and non-preemptive scheduling algorithms.
- To understand how burst time, priority and time quantum affect scheduling.
- To understand CPU idle time and starvation.
- To compare the strengths and weaknesses of each algorithm.

## Scheduling Rules

- A lower priority number means a higher priority.
- Ties are broken by FCFS (arrival time, then process ID).
- In Round-Robin, a process arriving as a quantum expires is queued before the preempted process.

## Tasks Completed

### Task 1 – FCFS

FCFS runs processes in arrival order. It is simple and non-preemptive, but later processes may wait a long time.

### Task 2 – Non-Preemptive SJF

When the CPU becomes free, the shortest available process is selected and runs until it finishes. This favours short jobs.

### Task 3 – Round-Robin (q = 2 ms)

Each process gets up to 2 ms of CPU time. If unfinished, it returns to the end of the ready queue. This gives every process regular access.

### Task 4 – Non-Preemptive Priority

The highest-priority available process runs until it finishes. This task also showed that the CPU stays idle when no process is ready.

### Task 5 – Preemptive SJF (SRTF)

The process with the shortest remaining time runs first. A shorter new arrival can interrupt the running process.

### Task 6 – Preemptive Priority

A newly arrived process with a higher priority immediately takes the CPU. Urgent processes are served quickly.

### Task 7 – Round-Robin (q = 3 ms)

Each process gets up to 3 ms per turn. A larger quantum generally means fewer context switches, but other processes may wait longer for a turn.

### Task 8 – Preemptive Priority (Starvation Test)

The lowest-priority process, P1, was preempted early and waited for all higher-priority processes to finish. This demonstrated starvation, which can be reduced using **aging** (gradually raising the priority of waiting processes).

### Task 9 – Preemptive SJF (SRTF)

SRTF was applied to a larger set of processes, including an initial idle period. Short jobs finished quickly, while the longest job had to wait.

### Task 10 – Round-Robin (q = 2 ms)

Round-Robin was applied to eight processes with different arrival and burst times. CPU time was shared fairly, with frequent context switching.

## Files and Structure

```text
CPU_Scheduling_Extended/
│
├── README.md
└── CPU_Scheduling(Extended).pdf
```

## Key Learning Outcomes

- Understood how different algorithms select the next process.
- Learned that SJF and SRTF favour short jobs.
- Understood that priority scheduling can cause starvation.
- Learned how the time quantum affects Round-Robin.

## Conclusion

No single scheduling algorithm is best in every case. FCFS is simple, SJF and SRTF favour short jobs, Priority scheduling serves urgent tasks, and Round-Robin provides fairness. The right choice depends on the workload and system requirements.
