# CPP-Linked-List-Playlist
C++ playlist manager built with a custom singly linked list, supporting dynamic song insertion, removal, reordering, artist-based search, traversal, and playlist duration calculation.

The PlaylistNode stores a song's unique ID, title, artist, duration, and a pointer to the next node, forming the singly linked-list structure. Pointer-based insertion is implemented through InsertAfter and SetNext.

The application goes beyond basic linked-list operations by letting users add and remove songs, change song positions, search by artist, calculate total playlist duration, and traverse/output the complete playlist. The add operation dynamically traverses to the end of the list before linking a new node, while removal updates the appropriate predecessor/head pointers.
