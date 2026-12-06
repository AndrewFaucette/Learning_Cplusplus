#include <iostream>
#include <cstdlib>
#include <string>
#include <ctime>
#include <map>
#include <memory>
#include <thread>
#include <chrono>
#include <list>

#include "Song.h"
#include "Library.h"
#include "Playlist.h"

using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::make_shared;
using std::shared_ptr;
using std::list;

int main()
{
    Library library;
    library.AddSong("Breaking Out", "The Protomen", "Act II - The Father of Death", 400);
    library.AddSong("Light up the Night", "The Protomen", "Act II - The Father of Death", 265.23);
    library.AddSong("Lace", "Christopher Larkin", "Silksong OST", 80);
    library.AddSong("Sacrifice Me", "Unprocessed", "Angel", 120);

    list<Playlist> playlists;
    list<shared_ptr<Song>> acts = { make_shared<Song>(library.GetSong("Breaking Out")), make_shared<Song>(library.GetSong("Light up the Night"))};
    Playlist actsPlaylist("Acts", acts);
    playlists.push_back(actsPlaylist);
    list<shared_ptr<Song>> HK = { make_shared<Song>(library.GetSong("Lace")) };
    Playlist HKPlaylist("HK", HK);
    playlists.push_back(HKPlaylist);

    while (true) {
        // MAIN MENU
        cout << "What would you like to do?\n\t1. View Playlists\n\t2. View Library\n\t3. quit" << endl;
        char menu1;
        cin >> menu1;
        switch (menu1) {
            case '1':
                // PLAYLISTS MENU
                cout << "What would you like to do?\n\t1. Play a Playlist\n\t2. View a Playlist\n\t3. Create a Playlist\n\t4. Remove a Playlist\n\t5. Go Back" << endl;
                char menu3;
                cin >> menu3;
                switch (menu3) {
                    case '1': { // play a playlist
                        cout << "\tPlaylists:" << endl;
                        for (Playlist& playlist : playlists) {
                            cout << playlist.GetName() << endl;
                        }
                        cout << "Which playlist would you like to play? ";
                        string play;
                        cin >> play;
                        for (Playlist& playlist : playlists) {
                            if (playlist.GetName() == play) {
                                cout << "Playing: " << playlist.GetName() << endl;
                                playlist.Play();
                            }
                        }
                        break;
                    }
                    case '2': { // view a playlist
                        cout << "\tPlaylists:" << endl;
                        for (Playlist& playlist : playlists) {
                            cout << playlist.GetName() << endl;
                        }
                        cout << "Which playlist would you like to view? ";
                        string view;
                        cin >> view;
                        for (Playlist& playlist : playlists) {
                            if (playlist.GetName() == view) {
                                cout << playlist.GetName() << ":" << endl;
                                playlist.Display();
                            }
                        }
                        break;
                    }
                    case '3': { // create a playlist
                        cout << "What would you like to name the playlist? ";
                        string name;
                        cin >> name;
                        Playlist newPlaylist(name);
                        playlists.push_back(newPlaylist);
                        cout << "Playlist created named " << name << endl;
                        break;
                    }
                    case '4': { // remove a playlist
                        cout << "\tPlaylists:" << endl;
                        for (Playlist& playlist : playlists) {
                            cout << playlist.GetName() << endl;
                        }
                        cout << "Which playlist would you like to remove? ";
                        string remove;
                        cin >> remove;
                        for (Playlist& playlist : playlists) {
                            if (playlist.GetName() == remove) {
                                cout << "Removing playlist: " << playlist.GetName() << endl;
                                //playlists.remove(remove);
                            }
                        }
                        break;
                    }
                    case '5': // back
                        break;
                    default:
                        cout << "Invalid input" << endl;
                        break;
                }
                break;
            case '2': {
                //LIBRARY MENU
                cout << "\tHere is the full library:" << endl;
                // Using an explicit iterator
                library.Display();
                cout << "What would you like to do? \n\t 1. Play a song \n\t 2. Add a song \n\t 3. Remove a song \n\t 4. Back" << endl;
                char menu2;
                cin >> menu2;
                string play;
                switch (menu2) {
                    case '1': // play a song
                        cout << "Enter a title to play: ";
                        cin >> play;
                        library.PlaySong(play);
                        break;
                    case '2': { // add a song
                        library.AddSong();
                        break;
                    }
                    case '3': // remove a song
                        library.RemoveSong();
                        break;
                    case '4': // quit
                        break;
                    default:
                        cout << "Invalid input" << endl;
                        break;
                }
                break;
            }
            case '3': // quit the program
                cout << "\tgoodbye" << endl;
                return 1;
                break;
            default:
                cout << "Invalid input" << endl;
                break;
        }
    }
}
