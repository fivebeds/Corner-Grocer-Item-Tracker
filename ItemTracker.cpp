#include <iostream>
#include <fstream>
#include <map>
#include <string>
#include <iomanip>

using namespace std;

class ItemTracker {
private:
    // Map to store item names and their purchase frequencies
    map<string, int> itemFrequencies;

    // Helper method to load data from the input file
    void loadData(string fileName) {
        ifstream inputFile(fileName);
        string itemName;
        if (inputFile.is_open()) {
            while (inputFile >> itemName) {
                // Increment frequency for the item; map creates key if it doesn't exist
                itemFrequencies[itemName]++;
            }
            inputFile.close();
        } else {
            cerr << "Error: Could not open input file." << endl;
        }
    }

    // Requirement: Create backup file frequency.dat
    void saveBackup(string fileName) {
        ofstream outputFile(fileName);
        for (auto const& [item, count] : itemFrequencies) {
            outputFile << item << " " << count << endl;
        }
        outputFile.close();
    }

public:
    // Constructor: Loads data and saves backup immediately
    ItemTracker(string inputFileName) {
        loadData(inputFileName);
        saveBackup("frequency.dat");
    }

    // Option 1: Find frequency of a specific word
    void findItemFrequency() {
        string searchItem;
        cout << "Enter the item name: ";
        cin >> searchItem;
        cout << searchItem << " appeared " << itemFrequencies[searchItem] << " times." << endl;
    }

    // Option 2: Print all frequencies
    void printAllFrequencies() {
        for (auto const& [item, count] : itemFrequencies) {
            cout << item << " " << count << endl;
        }
    }

    // Option 3: Print Histogram
    void printHistogram() {
        for (auto const& [item, count] : itemFrequencies) {
            cout << left << setw(12) << item << " ";
            for (int i = 0; i < count; ++i) {
                cout << "*";
            }
            cout << endl;
        }
    }
};