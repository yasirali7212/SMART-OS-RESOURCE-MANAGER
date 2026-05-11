#include <iostream>
#include <queue>
using namespace std;

// ================= TASK (ORDER) STRUCT =================
struct Task {
    int id;
    int burstTime;     // preparation time
    int priority;      // VIP orders = high priority
};

// ================= DISPLAY TASKS =================
void display(Task t[], int n) {
    cout << "\n===== SMART OS TASK MANAGER =====\n";
    cout << "TaskID\tPrepTime\tPriority\n";
    for(int i = 0; i < n; i++) {
        cout << "T" << t[i].id << "\t" << t[i].burstTime << "\t\t" << t[i].priority << endl;
    }
}

// ================= PRIORITY SCHEDULING (VIP ORDERS) =================
void priorityScheduling(Task t[], int n) {
    cout << "\n===== PRIORITY ORDER EXECUTION (VIP FIRST) =====\n";

    // Bubble sort by priority (lower number = higher priority)
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(t[j].priority > t[j+1].priority) {
                swap(t[j], t[j+1]);
            }
        }
    }

    int time = 0;
    for(int i = 0; i < n; i++) {
        cout << "Preparing Task T" << t[i].id << endl;
        time += t[i].burstTime;
        cout << "Completed at time: " << time << endl;
    }
}

// ================= ROUND ROBIN (FAIR RESTAURANT SYSTEM) =================
void roundRobin(Task t[], int n, int quantum) {
    queue<int> q;
    int time = 0;

    for(int i = 0; i < n; i++)
        q.push(i);

    cout << "\n===== ROUND ROBIN ORDER DISTRIBUTION =====\n";

    while(!q.empty()) {
        int i = q.front();
        q.pop();

        if(t[i].burstTime > 0) {
            int run = min(quantum, t[i].burstTime);

            cout << "Processing Task T" << t[i].id << " at time " << time << endl;

            time += run;
            t[i].burstTime -= run;

            if(t[i].burstTime > 0)
                q.push(i);
            else
                cout << "Task T" << t[i].id << " completed at " << time << endl;
        }
    }
}

// ================= BANKER'S ALGORITHM (RESOURCE CHECK SYSTEM) =================
void resourceManager(int n) {
    int need[10];
    int availableKitchen, availableRiders;

    cout << "\n===== SMART RESOURCE MANAGER (BANKER STYLE) =====\n";

    cout << "Enter available Kitchen Capacity: ";
    cin >> availableKitchen;

    cout << "Enter available Delivery Riders: ";
    cin >> availableRiders;

    cout << "Enter resource need per task (combined demand):\n";

    for(int i = 0; i < n; i++) {
        cout << "Task T" << i+1 << ": ";
        cin >> need[i];
    }

    bool finished[10] = {false};
    int completed = 0;

    while(completed < n) {
        bool found = false;

        for(int i = 0; i < n; i++) {
            if(!finished[i] && need[i] <= (availableKitchen + availableRiders)) {

                cout << "Task T" << i+1 << " accepted by system\n";

                availableKitchen += need[i] / 2;
                availableRiders += need[i] / 2;

                finished[i] = true;
                completed++;
                found = true;
            }
        }

        if(!found) {
            cout << "SYSTEM OVERLOADED (Unsafe state)\n";
            return;
        }
    }

    cout << "System is in SAFE STATE\n";
}

// ================= PAGING (MENU MEMORY MANAGEMENT) =================
void pagingSystem() {
    int memorySize, pageSize;

    cout << "\n===== FOOD MENU PAGING SYSTEM =====\n";

    cout << "Enter total menu memory size: ";
    cin >> memorySize;

    cout << "Enter page size (menu chunks): ";
    cin >> pageSize;

    int pages = memorySize / pageSize;

    cout << "Menu divided into " << pages << " pages (sections)\n";
}

// ================= MAIN MENU =================
int main() {
    int n, quantum;

    cout << "===== SMART OS RESOURCE MANAGER =====\n";
    cout << "Enter number of tasks (orders): ";
    cin >> n;

    Task t[10];

    for(int i = 0; i < n; i++) {
        t[i].id = i + 1;

        cout << "Enter preparation time for Task " << i+1 << ": ";
        cin >> t[i].burstTime;

        cout << "Enter priority (1 = VIP, higher = normal): ";
        cin >> t[i].priority;
    }

    display(t, n);

    int choice;

    do {
        cout << "\n========== MENU ==========\n";
        cout << "1. Priority Order Execution (VIP System)\n";
        cout << "2. Round Robin Order Processing\n";
        cout << "3. Resource Manager (Banker Simulation)\n";
        cout << "4. Menu Paging System\n";
        cout << "5. Display Tasks\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if(choice == 1) {
            Task temp[10];
            for(int i = 0; i < n; i++) temp[i] = t[i];
            priorityScheduling(temp, n);
        }
        else if(choice == 2) {
            cout << "Enter time quantum: ";
            cin >> quantum;

            Task temp[10];
            for(int i = 0; i < n; i++) temp[i] = t[i];

            roundRobin(temp, n, quantum);
        }
        else if(choice == 3) {
            resourceManager(n);
        }
        else if(choice == 4) {
            pagingSystem();
        }
        else if(choice == 5) {
            display(t, n);
        }

    } while(choice != 0);

    cout << "\n===== SMART OS SHUTDOWN =====\n";
    return 0;
}