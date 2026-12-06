#include "Library.h"
#include <map>
#include <string>
#include <memory>
#include <thread>
#include <chrono>
#include <iostream>

#include "Song.h"

using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::make_shared;

Library::Library() : library{} {}

void Library::Discover(/*filepath*/) {
	//todo discover files from a specified folder
	return;
}

Song Library::GetSong(string title) {
    return *library[title];
}

void Library::AddSong() {
    string title;
    string artist;
    string album;
    double duration;
    cout << "Enter a title: ";
    cin >> title;
    std::this_thread::sleep_for(std::chrono::milliseconds(5));
    cout << "Enter an artist: ";
    cin >> artist;
    std::this_thread::sleep_for(std::chrono::milliseconds(5));
    cout << "Enter a album: ";
    cin >> album;
    std::this_thread::sleep_for(std::chrono::milliseconds(5));
    cout << "Enter a duration: ";
    while (!(cin >> duration)) {
        cout << "Invalid input. Try again: ";
        cin.clear();
        cin.ignore(10000, '\n'); // Remove bad input
    }
    std::shared_ptr<Song> newSong = make_shared<Song>(title, artist, album, duration);
    library[title] = newSong;
    return;
}

void Library::AddSong(string title, string artist, string album, double duration) {
    std::shared_ptr<Song> newSong = make_shared<Song>(title, artist, album, duration);
    library[title] = newSong;
    return;
}

void Library::RemoveSong() {
    string name;
    while (true) {
        cout << "Enter the name of the song you'd like to remove (or 'q' to cancel): ";
        getline(cin, name);

        if (name == "q") {
            cout << "Removal canceled.\n";
            break;
        }

        if (name.empty()) {
            cout << "Song name cannot be empty. Please try again.\n";
            continue;
        }

        if (library.erase(name) > 0) {
            cout << "\"" << name << "\" was removed from the library.\n";
            break;
        }
        else {
            cout << "Song \"" << name << "\" not found. Please try again.\n";
        }
    }
}

void Library::Display() {
    for (auto it = library.begin(); it != library.end(); ++it) {
        cout << "Song Title: " << it->first << "\n";
    }
}

void Library::PlaySong(string title) { library[title]->Play(); }