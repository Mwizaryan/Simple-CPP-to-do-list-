
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Task {
    string description;
    bool done;
};

void showTasks(const vector<Task>& tasks) {
    cout << "\nYour Tasks:\n";
    if (tasks.empty()) {
        cout << "No tasks yet.\n";
    } else {
        for (int i = 0; i < tasks.size(); i++) {
            cout << i + 1 << ". " << tasks[i].description
                 << " [" << (tasks[i].done ? "Done" : "Not Done") << "]\n";
        }
    }
}

int main() {
    vector<Task> tasks;
    int choice;

    do {
        cout << "\n===== To-Do List =====\n";
        cout << "1. Add Task\n";
        cout << "2. Mark Task as Done\n";
        cout << "3. Delete Task\n";
        cout << "4. Show Tasks\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            Task newTask;
            cout << "Enter task description: ";
            cin.ignore(); // clear leftover newline
            getline(cin, newTask.description);
            newTask.done = false;
            tasks.push_back(newTask);
            cout << "Task added!\n";

        } else if (choice == 2) {
            int index;
            cout << "Enter task number to mark as done: ";
            cin >> index;
            if (index > 0 && index <= tasks.size()) {
                tasks[index - 1].done = true;
                cout << "Task marked as done!\n";
            } else {
                cout << "Invalid task number.\n";
            }

        } else if (choice == 3) {
            int index;
            cout << "Enter task number to delete: ";
            cin >> index;
            if (index > 0 && index <= tasks.size()) {
                tasks.erase(tasks.begin() + (index - 1));
                cout << "Task deleted!\n";
            } else {
                cout << "Invalid task number.\n";
            }

        } else if (choice == 4) {
            showTasks(tasks);
        }

    } while (choice != 0);

    cout << "Goodbye!\n";
    return 0;
}
