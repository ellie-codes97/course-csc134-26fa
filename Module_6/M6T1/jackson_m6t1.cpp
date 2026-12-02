// CSC 134
// M6T1 - Loops and Arrays
// Ella Jackson
// 12/2/2026
// Counting cars that pass the site, Monday through Friday


#include <iostream>
#include <string>
using namespace std;

// Function Declarations
void part1();
void part2();

// main
int main() {
    part1();
    part2();

    return 0;
}

// Part 1 - a loop, no arrays
void part1() {
    cout << "PART 1: Loop, no arrays" << endl;
    cout << "Enter the number of cars for each day." << endl;
    cout << "Day 0 = Monday, Day 4 = Friday" << endl;

    const int SIZE = 5;
    int count = 0;       // which day we're on
    int cars_today;      // current day's value
    int car_total = 0;   // running total
    double car_avg = 0.0;

    while (count < SIZE) {
        cout << "Day " << count << ": ";
        cin >> cars_today;
        car_total += cars_today;
        count++; // move to next day
    }

    car_avg = (double) car_total / SIZE;
    cout << "Total = " << car_total << endl;
    cout << "Average per day = " << car_avg << endl;
    cout << endl;
}

// Part 2 - a loop plus an array to remember each day
void part2() {
    cout << "PART 2: Loop with arrays" << endl;

    const int SIZE = 5;
    string days[SIZE] = {"Mon", "Tue", "Wed", "Thu", "Fri"}; // initialized
    int cars[SIZE];                                          // filled by the loop
    int car_total = 0;
    double car_avg = 0.0;

    // Get the data
    for (int i = 0; i < SIZE; i++) {
        cout << "Cars on " << days[i] << ": ";
        cin >> cars[i];
        car_total += cars[i];
    }

    car_avg = (double) car_total / SIZE;

    // Table
    cout << endl << "Day\tCars" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << days[i] << "\t" << cars[i] << endl;
    }
    cout << "Total = " << car_total << endl;
    cout << "Average per day = " << car_avg << endl;

    // ASCII bar chart: one * per car
    cout << endl << "Cars per day (each * = 1 car)" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << days[i] << " | ";
        for (int j = 0; j < cars[i]; j++) {
            cout << "*";
        }
        cout << " (" << cars[i] << ")" << endl;
    }
}