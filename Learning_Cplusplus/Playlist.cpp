#include "Playlist.h"
#include <string>
#include <memory>
#include <list>

using std::string;
using std::shared_ptr;

Playlist::Playlist(string name) : name{ name }, playlist{}, nextSong{} {
	nextSong = playlist.begin();
}

Playlist::Playlist(string name, std::list<shared_ptr<Song>> playlist) : name{ name }, playlist{ playlist }, nextSong{} {
	nextSong = playlist.begin();
}

Playlist::Playlist(const Playlist& other)
	: name{ other.name }, playlist{ other.playlist }, nextSong{} {
	nextSong = playlist.begin();
}

string Playlist::GetName() {
	return name;
}

void Playlist::AddSong(shared_ptr<Song> song) {
	playlist.push_back(song);
	nextSong = playlist.begin();
}

void Playlist::RemoveSong(shared_ptr<Song> song) {
	if (*nextSong == song) {
		nextSong = playlist.begin();
	}
	playlist.remove(song);
}

void Playlist::Play() {
	for (auto it = nextSong; it != playlist.end(); ++it) {
		(*it)->Play();
	}
	nextSong = playlist.begin();
}

void Playlist::Display() {
	for (shared_ptr<Song> song : playlist) {
		song->Display();
	}
}