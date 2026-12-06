#pragma once
#include <string>

class Song
{
private:
	std::string title;
	std::string artist;
	std::string album;
	double duration;

public:
	Song();
	Song(std::string aTitle, std::string aArtist, std::string aAlbum, double aDuration);
	std::string GetTitle();
	void Play();
	void Display();
};

