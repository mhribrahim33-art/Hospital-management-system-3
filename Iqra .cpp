#include <iostream>
#include <queue>
using namespace std;

struct Patient {
    string name;
    int age;
    int priority; // 1 = critical, 2 = normal

    bool operator<(const Patient& p) const {
        return priority > p.priority;
    }
};

priority_queue<Patient> pq;

void addPatient() {
    Patient p;
    cout << "Enter Name: ";
    cin >> p.name;
    cout << "Enter Age: ";
    cin >> p.age;
    cout << "Enter Priority (1=Critical, 2=Normal): ";
    cin >> p.priority;

    pq.push(p);
}

void treatPatient() {
    if (pq.empty()) {
        cout << "No patients!\n";
        return;
    }

    Patient p = pq.top();
    pq.pop();

    cout << "Treating: " << p.name << endl;
}

int main() {
    int choice;
    while (true) {
        cout << "\n1. Add Patient\n2. Treat Patient\n3. Exit\n";
        cin >> choice;

        if (choice == 1) addPatient();
        else if (choice == 2) treatPatient();
        else break;
    }
}