#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    int choice;
    string filename, line;

    do {
        cout << "\n-------- FILE I/O MENU --------\n";
        cout << "1. Write to File\n";
        cout << "2. Read from File\n";
        cout << "3. Copy File\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter filename to write: ";
            cin >> filename;

            ofstream fout(filename); 
            cin.ignore(); 
            cout << "Enter text (type END to stop):\n";
            while (true) {
                getline(cin, line);
                if (line == "END") break;
                fout << line << endl;
            }
            fout.close();
            cout << "Data written successfully!\n";
        }
        else if (choice == 2) {
            cout << "Enter filename to read: ";
            cin >> filename;

            ifstream fin(filename);
            if (!fin) {
                cout << "File not found!\n";
            } else {
                cout << "--- File Contents ---\n";
                while (getline(fin, line)) {
                    cout << line << endl;
                }
                fin.close();
            }
        }
        else if (choice == 3) {
            string source, dest;
            cout << "Enter source filename: ";
            cin >> source;
            cout << "Enter destination filename: ";
            cin >> dest;

            ifstream fin(source);
            ofstream fout(dest);

            if (!fin) {
                cout << "Source file not found!\n";
            } else {
                while (getline(fin, line)) {
                    fout << line << endl;
                }
                cout << "File copied successfully!\n";
            }
            fin.close();
            fout.close();
        }
        else if (choice == 4) {
            cout << "Exiting...\n";
        }
        else {
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
