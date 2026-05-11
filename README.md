# 🍔 Smart OS Resource Manager
### *Foodpanda-Inspired OS Simulation*

> A C++ simulation of core Operating System concepts — CPU scheduling, memory management, and deadlock avoidance — modeled through the lens of a food delivery platform.

---

## 👥 Authors

| Name | SAP ID |
|------|--------|
| Yasir Ali | 60727 |
| Rizwan Nawaz | 60173 |

**Institution:** Riphah International University

---

## 📖 Overview

Just as a food delivery platform handles many customer orders using limited riders and kitchen capacity, an operating system manages multiple programs using limited CPU and memory resources.

| Foodpanda Concept | OS Concept | Meaning |
|---|---|---|
| Food order | Process | A program requesting CPU time |
| Delivery rider | CPU / Processor | Executes the program's instructions |
| Restaurant capacity | RAM / Memory | Stores data while the program runs |
| Two riders blocking each other | Deadlock | Two programs stuck waiting for each other |

---

## ✨ Features

- **CPU Scheduling** — Round Robin and Priority Scheduling
- **Memory Management** — Paging system to prevent fragmentation
- **Deadlock Avoidance** — Banker's Algorithm for safe resource allocation
- **Task Manager Interface** — Real-time process monitoring

---

## 🛠️ Tech Stack

| Tool | Detail |
|------|--------|
| Language | C++ |
| Environment | Linux (VMware) |
| Compiler | GCC |

---

## 🗂️ Project Structure

```
SmartOSResourceManager/
├── main.cpp          # Entry point & menu-driven interface
├── Task struct       # Process structure (id, burstTime, priority)
├── roundRobin()      # Round Robin scheduler
├── priorityScheduling() # Priority-based scheduler
├── resourceManager() # Banker's Algorithm
├── pagingSystem()    # Memory paging
└── display()         # Task manager display
```

---

## ⚙️ How It Works

### 1. Process Structure
Each food order is modeled as a `Task` with three attributes:

```cpp
struct Task {
    int id;         // Unique Order ID
    int burstTime;  // Preparation time (CPU execution time)
    int priority;   // Order priority (1 = VIP, higher = normal)
};
```

---

### 2. Round Robin Scheduling

Each order gets an equal time slice (quantum). Unfinished orders are re-queued — ensuring fairness and no starvation.

```
[O1] → [O2] → [O3] → [O4] → [O1 (remaining)] → ...
```

**Key properties:**
- ✅ Fair CPU distribution
- ✅ No starvation
- ⚠️ Higher turnaround time for long processes

---

### 3. Priority Scheduling (VIP Orders)

Orders are sorted by priority. Lower number = higher priority (VIP first).

```
Example execution order (given priorities 2, 3, 1, 4, 2):
O3 (P1) → O1 (P2) → O5 (P2) → O2 (P3) → O4 (P4)
```

**Key properties:**
- ✅ Faster execution for urgent tasks
- ✅ Better experience for VIP users
- ⚠️ Risk of starvation for low-priority tasks

---

### 4. Memory Management (Paging)

Memory is divided into fixed-size pages to efficiently store order/menu data.

```
Total Pages = Memory Size / Page Size
```

**Key properties:**
- ✅ Eliminates external fragmentation
- ✅ Efficient memory allocation
- ⚠️ May cause internal fragmentation

---

### 5. Deadlock Avoidance (Banker's Algorithm)

Before granting resources, the system checks if doing so leaves the system in a **safe state**.

```
Safe state = there exists a sequence where all processes can finish
```

**Key properties:**
- ✅ Prevents deadlock entirely
- ✅ Ensures system stability
- ⚠️ Minor computational overhead

---

## 🚀 Getting Started

### Prerequisites
- GCC compiler
- Linux / WSL / any Unix-like environment

### Compile & Run

```bash
g++ main.cpp -o smart_os
./smart_os
```

### Menu Options

```
========== MENU ==========
1. Priority Scheduling (VIP Orders)
2. Round Robin Scheduling
3. Resource Manager (Banker Simulation)
4. Paging System
5. Display Tasks
0. Exit
```

---

## 📊 Results Summary

| Module | Result |
|--------|--------|
| Round Robin | All orders completed fairly; no starvation |
| Priority Scheduling | VIP orders finished earlier; normal orders delayed |
| Paging | Efficient memory use; no external fragmentation |
| Banker's Algorithm | No deadlock; system always in safe state |
| Task Manager | Accurate real-time tracking of all processes |

---

## 🔭 Future Work

- [ ] **GUI Dashboard** — Qt or web-based order tracking interface
- [ ] **Additional Algorithms** — SJF, Multilevel Queue Scheduling
- [ ] **Real-Time Monitoring** — Live CPU and memory usage display
- [ ] **Distributed Simulation** — Multiple cities as independent schedulers
- [ ] **Virtual Memory** — FIFO, LRU, and Optimal page replacement

---

## 📚 References

1. A. Silberschatz, P. B. Galvin, and G. Gagne, *Operating System Concepts*, 10th ed. Wiley, 2018.
2. W. Stallings, *Operating Systems: Internals and Design Principles*, 9th ed. Pearson, 2018.
3. A. S. Tanenbaum and H. Bos, *Modern Operating Systems*, 4th ed. Pearson, 2015.
4. Ubuntu Documentation, "Ubuntu Operating System." [Online]. Available: https://ubuntu.com

---

<p align="center">Made with ❤️ at Riphah International University</p>
