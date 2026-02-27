#include <iostream>
using namespace std;

class ReadingMaterial {
public:
    string title;
    string author;
    int id;
    void display() {
        cout << "ID: " << id << endl;
        cout << "Title: " << title << endl;
        cout << "Author: " << author << endl;
    }
};

class Book : public ReadingMaterial {
public:
    int pages;
    string genre;
    void display() {
        cout << "Pages: " << pages << endl;
        cout << "Genre: " << genre << endl;
        if (pages > 300)
            cout << "This is a long reading material." << endl;
        else
            cout << "This is a short reading material." << endl;
    }
};

class Magazine : public ReadingMaterial {
public:
    int issueNumber;
    string month;
    void display() {
        cout << "Issue Number: " << issueNumber << endl;
        cout << "Month: " << month << endl;
    }
};

class AudioBook : public ReadingMaterial {
public:
    int duration;
    string narrator;
    void display() {
        cout << "Duration: " << duration << " minutes" << endl;
        cout << "Narrator: " << narrator << endl;
        if (duration > 60)
            cout << "This is a long reading material." << endl;
        else
            cout << "This is a short reading material." << endl;
    }
};

int main() {
    Book book1;
    book1.title = "OOP in C++";
    book1.author = "Ali";
    book1.id = 1;
    book1.pages = 450;
    book1.genre = "Education";

    Book book2;
    book2.title = "Short Tales";
    book2.author = "Sara";
    book2.id = 2;
    book2.pages = 120;
    book2.genre = "Fiction";

    Magazine mag1;
    mag1.title = "Tech Monthly";
    mag1.author = "Editor A";
    mag1.id = 3;
    mag1.issueNumber = 10;
    mag1.month = "October";

    Magazine mag2;
    mag2.title = "Science World";
    mag2.author = "Editor B";
    mag2.id = 4;
    mag2.issueNumber = 5;
    mag2.month = "May";

    AudioBook audio1;
    audio1.title = "Learn Fast";
    audio1.author = "John";
    audio1.id = 5;
    audio1.duration = 80;
    audio1.narrator = "David";

    AudioBook audio2;
    audio2.title = "Quick Guide";
    audio2.author = "Emma";
    audio2.id = 6;
    audio2.duration = 40;
    audio2.narrator = "Ahmed";

    book1.display();
    book2.display();
    mag1.display();
    mag2.display();
    audio1.display();
    audio2.display();

    return 0;
}