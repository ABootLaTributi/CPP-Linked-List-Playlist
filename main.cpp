#include <iostream>
#include "Playlist.h"
using namespace std;

void PrintMenu (string myPlaylistTitle)
{
  cout << myPlaylistTitle << " PLAYLIST MENU" << endl;
  cout << "a - Add song" << endl;
  cout << "d - Remove song" << endl;
  cout << "c - Change position of song" << endl;
  cout << "s - Output songs by specific artist" << endl;
  cout << "t - Output total time of playlist (in seconds)" << endl;
  cout << "o - Output full playlist" << endl;
  cout << "q - Quit" << endl << endl;
  cout << "Choose an option:" << endl;
}

int main()
{
  string myPlaylistName;
  cout << "Enter playlist's title:" << endl;

  getline(cin, myPlaylistName);

  cout << endl;

  PlaylistNode* head = nullptr;
  PrintMenu(myPlaylistName);

  char theChoice;
  cin >> theChoice;
  
  while (theChoice != 'q')
    {
      if (theChoice == 'a')
      {
        string theNewID;
        string theNewSongName;
        string theNewArtist;
        int theNewSongLength;

        cout << "Enter song's unique ID: " << endl;
        cin >> theNewID;
        cout << "Enter song's name: " << endl;
        getline(cin, theNewSongName);
        cout << "Enter artist's name: " << endl;
        getline(cin, theNewArtist);
        cout << "Enter song's length (in seconds): " << endl;
        cin >> theNewSongLength;

        PlaylistNode* newSong = new PlaylistNode(theNewID, theNewSongName, theNewArtist, theNewSongLength);

        if (head == nullptr)
        {
          head = newSong;
        }
        else
        {
          PlaylistNode* curr = head;
          while (curr->GetNext() != nullptr)
            {
              curr = curr->GetNext();
            }
          curr->SetNext(newSong);
        }
        cout << "Song has been added." << endl;
        break;
        
      }
        
      else if (theChoice == 'd')
      {
        cout << "REMOVE SONG" << endl;
        cout << "Enter song's unique ID: " << endl;
        string theremovedID;
        cin >> theremovedID;
        PlaylistNode* curr = head;
        PlaylistNode* prev = nullptr;
        while (curr != nullptr)
          {
            if (curr->GetID() == theremovedID)
            {
              if (prev == nullptr)
              {
                head = curr->GetNext();
              }
              else
              {
                prev->SetNext(curr->GetNext());
              }
              cout << "\"" << curr->GetSongName() << "\" removed." << endl;
            }
          }
        
      }
        
      else if (theChoice == 'c')
      {
        cout << "Enter song's current position: " << endl;
        int theCurrentPosition;
        cin >> theCurrentPosition;

        cout << "Enter new position for song: " << endl;
        int theNewPosition;
        cin >> theNewPosition;

        PlaylistNode* curr = head;
        PlaylistNode* prev = nullptr;
        int currPos = 1;
        while (curr != nullptr)
          {
            if (currPos == theCurrentPosition)
            {
              if (prev == nullptr)
              {
                head = curr->GetNext();
              }
              else
              {
                prev->SetNext(curr->GetNext());
              }
            }
            else
            {
              prev = curr;
            }
            curr = curr->GetNext();
          }
      }
        
      else if (theChoice == 's')
      {
        string searchedArtist;
        cout << "Enter artist's name: " << endl;
        //cin.ignore();
        getline(cin, searchedArtist);
        cout << endl;

        PlaylistNode* curr = head;
        bool found = false;
        cout << "OUTPUT SONGS BY SPECIFIC ARTIST" << endl;
        int index = 1;
        while (curr != nullptr)
          {
            if (curr->GetArtistName() == searchedArtist)
            {
              cout << index << "." << endl;
              curr->PrintPlaylistNode();
              found = true;
            }
            curr = curr->GetNext();

            ++index;
          }
        if (!found)
        {
          cout << "No songs found by artist " << searchedArtist << endl;
        }
      }
        
      else if (theChoice == 't')
      {
        int totalTime = 0;
        PlaylistNode* curr = head;
        while (curr != nullptr)
          {
            totalTime += curr->GetSongLength();
            curr = curr->GetNext();
          }
        cout << "OUTPUT TOTAL TIME OF PLAYLIST (IN SECONDS)" << endl;
        cout << "Total time: " << totalTime << " seconds" << endl;
        cout << endl;
      }
        
      else if (theChoice == 'o')
      {
        cout << myPlaylistName << " - OUTPUT FULL PLAYLIST" << endl;
        if (head == nullptr)
        {
          cout << "Playlist is empty" << endl;
          cout << endl;
        }
        else
        {
          PlaylistNode* curr = head;
          int i = 1;
          while (curr != nullptr)
            {
              cout << i << "." << endl;
              curr->PrintPlaylistNode();
              curr = curr->GetNext();
              ++i;
              cout << endl << endl;
            }
        }

      }
      else
      {
        cout << "INVALID CHOICE. PLEASE ENTER AGAIN." << endl;
        cout << endl;
      }
      PrintMenu(myPlaylistName);
      cin >> theChoice;
    }

  return 0;
}