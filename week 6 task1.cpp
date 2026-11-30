
#include <iostream>
#include <string>
using namespace std;

class Book
{
private:
    string title, author;
    int copiesAvailable;

public:
    void inputDetails()
    {
        cout << "Enter book title: ";
        getline(cin, title);

        cout << "Enter author: ";
        getline(cin, author);

        cout << "Enter copies available: ";
        cin >> copiesAvailable;
    }

    void borrowBook()
    {
        if (copiesAvailable > 0)
        {
            copiesAvailable--;
            cout << "Book borrowed successfully." << endl;
        }
        else
        {
            cout << "No copies available." << endl;
        }
    }

    void displayDetails()
    {
        cout << "\nBook Details" << endl;
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
        cout << "Copies available: " << copiesAvailable << endl;
    }
};

int main()
{
    Book book1;

    book1.inputDetails();
    book1.borrowBook();
    book1.displayDetails();

    return 0;
}
