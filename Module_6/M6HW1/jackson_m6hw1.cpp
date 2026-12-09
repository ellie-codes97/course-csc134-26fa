// CSC 134
// M6HW1 - Gold
// Ella Jackson
// 12/08/2026 (my birthday!!)
// Escape the Lab - a text adventure (Gold level)
// Goal: find the safe code, open the safe, get the key, unlock the exit.

#include <iostream>
using namespace std;

// Game state
bool hasNote = false;      // note with the safe combination
bool hasKey = false;       // key to the exit door
bool safeOpen = false;     // has the safe been opened?
bool talkedToGuard = false;

// Function declarations
void cell();
void hallway();
void storage();
void office();
void exitDoor();
void win();

int main() {
    cout << "=== ESCAPE THE LAB ===\n";
    cout << "You wake up on a cold floor with no memory of how you got here.\n";
    cell();
    return 0;
}

void cell() {
    cout << "\n--- THE CELL ---\n";
    cout << "A dim room with a metal bed. A SIGN on the wall reads:\n";
    cout << "\"Subjects must find the key and leave through the Exit Door.\"\n";
    cout << "1. Go through the door to the hallway\n";
    cout << "2. Read the sign again\n";
    cout << "Choice: ";
    int choice;
    cin >> choice;

    if (choice == 1) {
        hallway();
    } else if (choice == 2) {
        cout << "\nThe sign says the Exit Door needs a KEY.\n";
        cout << "Someone probably keeps it locked up somewhere.\n";
        cell();
    } else {
        cout << "\nInvalid choice.\n";
        cell();
    }
}

void hallway() {
    cout << "\n--- THE HALLWAY ---\n";
    cout << "A flickering hallway. A sleepy GUARD sits by the wall.\n";
    cout << "Doors lead to Storage (west), Office (east), and the Exit (north).\n";
    cout << "1. Talk to the guard\n";
    cout << "2. Go to Storage\n";
    cout << "3. Go to the Office\n";
    cout << "4. Go to the Exit Door\n";
    cout << "5. Go back to the Cell\n";
    cout << "Choice: ";
    int choice;
    cin >> choice;

    if (choice == 1) {
        talkedToGuard = true;
        cout << "\nGuard: \"Huh? Oh... you're up. The key is locked in the safe\n";
        cout << "in the Office. I heard the combo is written on a note\n";
        cout << "somewhere in Storage. Don't tell anyone I told you.\"\n";
        hallway();
    } else if (choice == 2) {
        storage();
    } else if (choice == 3) {
        office();
    } else if (choice == 4) {
        exitDoor();
    } else if (choice == 5) {
        cell();
    } else {
        cout << "\nInvalid choice.\n";
        hallway();
    }
}

void storage() {
    cout << "\n--- STORAGE ROOM ---\n";
    cout << "Dusty shelves and crates everywhere.\n";
    if (!hasNote) {
        cout << "1. Search the crates\n";
    } else {
        cout << "1. Search the crates (you already found the note)\n";
    }
    cout << "2. Return to the hallway\n";
    cout << "Choice: ";
    int choice;
    cin >> choice;

    if (choice == 1) {
        if (!hasNote) {
            hasNote = true;
            cout << "\nYou find a crumpled NOTE: \"Safe combination: 472\"\n";
            cout << "You pick it up.\n";
        } else {
            cout << "\nNothing else useful here.\n";
        }
        storage();
    } else if (choice == 2) {
        hallway();
    } else {
        cout << "\nInvalid choice.\n";
        storage();
    }
}

void office() {
    cout << "\n--- THE OFFICE ---\n";
    cout << "A messy desk and a heavy SAFE in the corner.\n";
    cout << "1. Try to open the safe\n";
    cout << "2. Return to the hallway\n";
    cout << "Choice: ";
    int choice;
    cin >> choice;

    if (choice == 1) {
        if (safeOpen) {
            cout << "\nThe safe is already open and empty.\n";
        } else {
            cout << "\nThe safe needs a 3-digit code. Enter it: ";
            int code;
            cin >> code;
            if (code == 472) {
                safeOpen = true;
                hasKey = true;
                cout << "\nCLICK! The safe opens. You take the EXIT KEY.\n";
            } else {
                cout << "\nWrong code. Nothing happens.\n";
                if (!hasNote) {
                    cout << "Maybe the code is written down somewhere...\n";
                }
            }
        }
        office();
    } else if (choice == 2) {
        hallway();
    } else {
        cout << "\nInvalid choice.\n";
        office();
    }
}

void exitDoor() {
    cout << "\n--- THE EXIT DOOR ---\n";
    cout << "A big steel door with a keyhole. Freedom is right behind it.\n";
    cout << "1. Try to unlock the door\n";
    cout << "2. Return to the hallway\n";
    cout << "Choice: ";
    int choice;
    cin >> choice;

    if (choice == 1) {
        if (hasKey) {
            cout << "\nThe key turns. The door swings open!\n";
            win();
        } else {
            cout << "\nLocked. You need a key.\n";
            exitDoor();
        }
    } else if (choice == 2) {
        hallway();
    } else {
        cout << "\nInvalid choice.\n";
        exitDoor();
    }
}

void win() {
    cout << "\n=== YOU ESCAPED! ===\n";
    cout << "Sunlight hits your face. You're free.\n";
    cout << "Thanks for playing!\n";
}