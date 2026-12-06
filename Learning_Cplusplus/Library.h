#pragma once
#include <map>
#include <string>
#include <memory>

#include "Song.h"

class Library
{
private:
	std::map<std::string, std::shared_ptr<Song>> library;

public:
	Library();
	void Discover();
	Song GetSong(std::string title);
	void AddSong();
	void AddSong(std::string title, std::string artist, std::string album, double duration);
	void RemoveSong();
	void Display();
	void PlaySong(std::string title);
};