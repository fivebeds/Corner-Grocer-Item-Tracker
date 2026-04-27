int main() {
    ItemTracker tracker("CS210_Project_Three_Input_File.txt");
    int choice = 0;

    while (choice != 4) {
        cout << "\n--- Corner Grocer Item Tracker ---" << endl;
        cout << "1. Search for an item" << endl;
        cout << "2. Display all frequencies" << endl;
        cout << "3. Display histogram" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number (1-4)." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        switch (choice) {
            case 1: tracker.findItemFrequency(); break;
            case 2: tracker.printAllFrequencies(); break;
            case 3: tracker.printHistogram(); break;
            case 4: cout << "Exiting program..." << endl; break;
            default: cout << "Please select a valid option." << endl;
        }
    }
    return 0;
}