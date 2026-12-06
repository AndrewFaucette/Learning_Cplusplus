#include "Song.h"
#include <iostream>
#include <thread>
#include <chrono>

using std::string;
using std::cout;
using std::endl;

Song::Song() : title{ "_" }, artist{ "_" }, album{"_"}, duration{ 0 } {}

Song::Song(string aTitle, string aArtist, string aAlbum, double aDuration) : title{aTitle}, artist{aArtist}, album{aAlbum}, duration{aDuration} {}

string Song::GetTitle() {
	return title;
}

void Song::Play() {
	cout << "Playing " << title << endl;
	for (int i = 0; i < 5; i++) {
		cout << "*";
		std::this_thread::sleep_for(std::chrono::seconds(1));
	}
	cout << endl;
}

void Song::Display() {
	cout << "\"" << title << "\" by: " << artist << ", " << album << ", " << duration << endl;
}