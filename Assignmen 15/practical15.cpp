#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    int choice;
    string filename, content;

    cout << "DIGITAL DOCUMENT MANAGEMENT SYSTEM\n";
    cout << "1. Create Document\n";
    cout << "2. Update Document\n";
    cout << "3. Access Document\n";
    cout << "Enter your choice: ";
    cin >> choice;

    cout << "Enter file name: ";
    cin >> filename;

    if (choice == 1)
    {
        ofstream file(filename, ios::out);

        if (file)
        {
            cout << "Enter document content: ";
            cin.ignore();
            getline(cin, content);

            file << content;
            file.close();

            cout << "Document created successfully!";
        }
        else
        {
            cout << "File creation failed!";
        }
    }

    else if (choice == 2)
    {
        ofstream file(filename, ios::app);

        if (file)
        {
            cout << "Enter content to update: ";
            cin.ignore();
            getline(cin, content);

            file << "\n" << content;
            file.close();

            cout << "Document updated successfully!";
        }
        else
        {
            cout << "File opening failed!";
        }
    }

    else if (choice == 3)
    {
        ifstream file(filename, ios::in);

        if (file)
        {
            cout << "\nDocument Contents:\n";

            while (getline(file, content))
            {
                cout << content << endl;
            }

            file.close();
        }
        else
        {
            cout << "File not found!";
        }
    }

    else
    {
        cout << "Invalid choice!";
    }

    return 0;
}
