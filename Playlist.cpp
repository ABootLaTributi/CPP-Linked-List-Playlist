#include "Playlist.h"
#include <iostream>
using namespace std;

PlaylistNode::PlaylistNode() {
  uniqueID = "none";
  songName = "none";
  artistName = "none";
  songLength = 0;
  nextNodePtr = nullptr;
}

PlaylistNode::PlaylistNode(string id, string name, string artist, int length) {
  uniqueID = id;
  songName = name;
  artistName = artist;
  songLength = length;
  nextNodePtr = nullptr;
}

void PlaylistNode::InsertAfter(PlaylistNode *node) {
  node->nextNodePtr = this->nextNodePtr;
  this->nextNodePtr = node;
}

void PlaylistNode::SetNext(PlaylistNode *node) { this->nextNodePtr = node; }

string PlaylistNode::GetID() // const
{
  return uniqueID;
}

string PlaylistNode::GetSongName() // const
{
  return songName;
}

string PlaylistNode::GetArtistName() { return artistName; }

int PlaylistNode::GetSongLength() { return songLength; }

PlaylistNode *PlaylistNode::GetNext() { return nextNodePtr; }

void PlaylistNode::PrintPlaylistNode() {
  cout << "Unique ID: " << uniqueID << endl;
  cout << "Song Name: " << songName << endl;
  cout << "Artist Name: " << artistName << endl;
  cout << "Song Length (in seconds): " << songLength << endl;
}