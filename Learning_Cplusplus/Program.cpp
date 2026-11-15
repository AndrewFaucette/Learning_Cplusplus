#include <iostream>
#include <cstdlib>
#include <string>
#include <ctime>
#include <map>
#include <memory>

#include "Song.h"

using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::make_shared;

int main()
{
    std::map<string, std::shared_ptr<Song>> library = {
        {"Breaking Out", make_shared<Song>("Breaking Out", "The Protomen", "Act II - The Father of Death", 400)},
        {"Light up the Night", make_shared<Song>("Light up the Night", "The Protomen", "Act II - The Father of Death", 265.23)},
        {"Lace", make_shared<Song>("Lace", "Christopher Larkin", "Silksong OST", 80)},
        {"Sacrifice Me", make_shared<Song>("Sacrifice Me", "Unprocessed", "Angel", 120)},
    };
    while (true) {
        cout << "What would you like to do? \n\t 1. View playlists \n\t 2. View library \n\t 3. quit" << endl;
        char menu1;
        cin >> menu1;
        switch (menu1) {
            case '1':
                cout << "\tPlaylists:" << endl;
                break;
            case '2': {
                cout << "\tHere is the full library:" << endl;
                // Using an explicit iterator
                for (auto it = library.begin(); it != library.end(); ++it) {
                    cout << "Song Title: " << it->first << "\n";
                }
                cout << "What would you like to do? \n\t 1. Play a song \n\t 2. Add a song \n\t 3. Remove a song \n\t 4. Back" << endl;
                char menu2;
                cin >> menu2;
                string play;
                string title;
                string artist;
                string album;
                string duration;
                switch (menu2) {
                    case '1':
                        cout << "Enter a title to play: ";
                        cin >> play;
                        library[play]->play();
                        break;
                    case '2': {
                        cout << "Enter a title: ";
                        cin >> title;
                        cout << "Enter an artist: ";
                        cin >> artist;
                        cout << "Enter a album: ";
                        cin >> album;
                        cout << "Enter a duration: ";
                        cin >> duration;
                        std::shared_ptr<Song> newSong = make_shared<Song>(title, artist, album, std::stod(duration));
                        library[title] = newSong;
                        break;
                    }
                    case '3':
                        break;
                    default:
                        cout << "Invalid input" << endl;
                        break;
                }
                break;
            }
            case '3':
                cout << "\tgoodbye" << endl;
                return 1;
                break;
            default:
                cout << "Invalid input" << endl;
                break;
        }
    }
}
