#pragma once
#include <string>
#include <memory>
#include <list>

#include "Song.h"

class Playlist
{
private:
	std::string name;
	std::list<std::shared_ptr<Song>> playlist;
	std::list<std::shared_ptr<Song>>::iterator nextSong;

public:
	Playlist(std::string name);
	Playlist(std::string name, std::list<std::shared_ptr<Song>> playlist);
	Playlist(const Playlist& other);
	std::string GetName();
	void AddSong(std::shared_ptr<Song> song);
	void RemoveSong(std::shared_ptr<Song> song);
	void Play();
	void Display();
};
