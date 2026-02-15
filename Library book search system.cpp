#include <iostream>
#include <algorithm> // For sort and binary search
#include <string>
using namespace std;

const int Max_Books = 20; // Maximum number of books that can be added
string books[Max_Books]; // Array to store book names
string authors[Max_Books]; // Array to store author names
int bookcount = 0; // To track the number of books

// Function to add a new book
void addBook() {
    if (bookcount >= Max_Books) {
        cout << "Alert: Library is full! No more books can be added." << endl;
        return;
    } else {
        cout << "Enter the book title: "<<endl;
      cin>>books[bookcount];

        cout << "Enter the author's name: "<<endl;
        cin>>authors[bookcount];

        bookcount++;
        cout << "Book added successfully!" << endl;
    }
}

// Function to display all books
void displayBooks() {
    if (bookcount == 0) {
        cout << "No books found!" << endl;
        return;
    }else{
	
    cout << "Books in the library:" << endl;
    for (int i = 0; i < bookcount; i++) {
        cout << i + 1 << ". " << books[i] << " by " << authors[i] << endl;
    }
    }
}

// Function to sort books
void sortbooks() {
    for (int i = 0; i < bookcount - 1; i++) {
        for (int j = i + 1; j < bookcount; j++) {
            if (books[i] > books[j]) {
                swap(books[i], books[j]);
                swap(authors[i], authors[j]);
            }
        }
    }
}

// Function to search for a book by title using binary search
void searchBookbyTitle() {
    if (bookcount == 0) {
        cout << "No book available." << endl;
        return;
    }
    cin.ignore(); // Clear the input buffer
    string title;
    cout << "Enter the title of the book: ";
    getline(cin, title);

    sortbooks(); // Sort books before binary search
    int left = 0, right = bookcount - 1;
    bool found = false;

    while (left <= right) {
       int mid = left + (right - left) / 2;
        if (books[mid] == title) {
            cout << "Found: " << books[mid] << " by " << authors[mid] << endl;
            found = true;
            break;
        } else if (books[mid] < title) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (!found) {
        cout << "Book not found." << endl;
    }
}

// Function to search book by author
void searchBookbyAuthor() {
    cin.ignore(); // Clear the input buffer
    string author;
    cout << "Enter the author name: ";
    getline(cin, author);
    bool found = false;

    for (int i = 0; i < bookcount; i++) {
        if (authors[i] == author) {
            cout << "Found: " << books[i] << " by " << authors[i] << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Book not found." << endl;
   }
}

int main() {
    int choice;

    do {
        cout << "\nLibrary Menu:\n";
        cout << "1. Add Book\n";
        cout << "2. Search Book by Title\n";
        cout << "3. Search Book by Author\n";
        cout << "4. Display all books\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addBook();
                break;
            case 2:
                searchBookbyTitle();
                break;
            case 3:
                searchBookbyAuthor();
                break;
            case 4:
                displayBooks();
                break;
            case 5:
                cout << "Exiting program." << endl;
                break;
            default:
                cout << "Invalid choice!" << endl;
        }
    } while (choice != 5);

    return 0;
}
