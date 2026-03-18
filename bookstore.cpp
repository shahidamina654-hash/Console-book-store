#include <iostream>
#include <vector>
using namespace std;

// Book structure
struct Book {
    string title;
    int quantity;
};

// Customer structure
struct Customer {
    string custName;
    string bookBoug;
    int quantity;
};

// Global storage
vector<Book> books;
vector<Customer> customers;

// Function to add book
void addBook() {
    Book b;
    cout << "\nEnter Book Title: ";
    cin.ignore();
    getline(cin, b.title);

    cout << "Enter Quantity: ";
    cin >> b.quantity;

    books.push_back(b);
    cout << "Book added successfully!\n";
}

// Function to search books
void searchBooks() {
    if (books.empty()) {
        cout << "\nNo books available.\n";
        return;
    }

    cout << "\nAvailable Books:\n";
    for (int i = 0; i < books.size(); i++) {
        cout << i + 1 << ". " << books[i].title 
             << " | Quantity: " << books[i].quantity << endl;
    }

    cout << "Total Book Types: " << books.size() << endl;
}

// Function to add customer purchase
void addCustomer() {
    if (books.empty()) {
        cout << "\nNo books available for purchase.\n";
        return;
    }

    Customer c;
    cout << "\nEnter Customer Name: ";
    cin.ignore();
    getline(cin, c.custName);

    cout << "Enter Book Bought: ";
    getline(cin, c.bookBoug);

    cout << "Enter Quantity: ";
    cin >> c.quantity;

    customers.push_back(c);

    // Reduce book quantity
    for (int i = 0; i < books.size(); i++) {
        if (books[i].title == c.bookBoug) {
            books[i].quantity -= c.quantity;
        }
    }

    cout << "Purchase recorded successfully!\n";
}

// Function to view customer records
void viewCustomers() {
    if (customers.empty()) {
        cout << "\nNo customer records found.\n";
        return;
    }

    cout << "\nCustomer Records:\n";
    for (int i = 0; i < customers.size(); i++) {
        cout << i + 1 << ". Name: " << customers[i].custName
             << " | Book: " << customers[i].bookBoug
             << " | Quantity: " << customers[i].quantity << endl;
    }
}

// Main menu
int main() {
    int choice;

    do {
        cout << "\n====== BOOKSTORE MENU ======\n";
        cout << "1. Add Book\n";
        cout << "2. Search Books\n";
        cout << "3. Add Customer Purchase\n";
        cout << "4. View Customer Records\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addBook();
                break;
            case 2:
                searchBooks();
                break;
            case 3:
                addCustomer();
                break;
            case 4:
                viewCustomers();
                break;
            case 0:
                cout << "\nExiting program...\n";
                break;
            default:
                cout << "\nInvalid choice. Try again.\n";
        }

    } while (choice != 0);

    return 0;
}