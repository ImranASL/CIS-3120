#include <iostream>
using namespace std;

int main() {
    double salary;
    int years_on_job;

    cout << "Enter your annual salary: ";
    cin >> salary;

    cout << "Enter years on current job: ";
    cin >> years_on_job;

    if (salary >= 30000) {
        if (years_on_job >= 2) {
            cout << "You qualify for the loan." << endl;
        } else {
            cout << "You must have been on your current job for at least two years to qualify." << endl;
        }
    } else {
        cout << "You must earn at least $30,000 per year to qualify." << endl;
    }

    return 0;
}