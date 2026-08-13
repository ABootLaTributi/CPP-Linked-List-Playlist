#ifndef PLAYLIST_H
#define PLAYLIST_H

#include <string>
using namespace std;

class PlaylistNode
{
  private:
    string uniqueID;
    string songName;
    string artistName;
    int songLength;
    PlaylistNode* nextNodePtr;

    public:
      //The Constructors
      PlaylistNode();
      PlaylistNode(string id, string name, string artist, int length);

      //The Member Functions
      void InsertAfter(PlaylistNode* node);
      void SetNext(PlaylistNode* node);
      string GetID(); //const
      string GetSongName(); //const
      string GetArtistName();
      int GetSongLength();
      PlaylistNode* GetNext();
      void PrintPlaylistNode();
};
#endif