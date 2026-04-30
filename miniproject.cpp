#include <iostream>
#include <fstream>
using namespace std;

int main() {
    float water, total = 0;
    int choice;
    const float goal = 3.0; // daily goal in liters

    do {
        cout << "\n--- Daily Water Intake Tracker ---\n";
        cout << "1. Add Water Intake\n";
        cout << "2. View Total Intake\n";
        cout << "3. Check Goal Status\n";
        cout << "4. Show History (from file)\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch(choice) {

            case 1: {
                cout << "Enter water intake (in liters): ";
                cin >> water;
                total += water;

                ofstream file("water.txt", ios::app);
                if(file.is_open()) {
                    file << water << " liters\n";
                    file.close();
                }

                cout << "Water added successfully!\n";
                break;
            }

            case 2:
                cout << "Total water intake today: " << total << " liters\n";
                break;

            case 3:
                cout << "Your goal: " << goal << " liters\n";
                cout << "Your intake: " << total << " liters\n";

                if(total >= goal) {
                    cout << "Great! You reached your daily goal!\n";
                } else {
                    cout << " You need " << (goal - total) << " more liters.\n";
                }
                break;

            case 4: {
                ifstream file("water.txt");
                string line;

                cout << "\n--- Water Intake History ---\n";
                if(file.is_open()) {
                    while(getline(file, line)) {
                        cout << line << endl;
                    }
                    file.close();
                } else {
                    cout << "No history found.\n";
                }
                break;
            }

            case 5:
                cout << "Exiting... Stay hydrated! \n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while(choice != 5);

    return 0;
}