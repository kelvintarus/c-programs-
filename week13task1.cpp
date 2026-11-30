#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string title;
    ofstream file("borrowed_books.txt", ios::app);

    if (!file)
    {
        cout << "Unable to open file." << endl;
        return 1;
    }

    cout << "Enter borrowed book title: ";
    getline(cin, title);

    file << title << endl;
    file.close();

    cout << "Book title successfully stored." << endl;

    return 0;
}

