#include <iostream>
#include <string>
#include <stack>
#include <queue>
#include <fstream>
#include <thread>
#include <chrono>
using namespace std;

// Song structure remains unchanged
struct Song {
    int id;
    string name;
    string artist;
    string filePath;
    int playCount;

     Song(int id, string name, string artist, string filePath = "", int playCount = 0)
    : id(id), name(name), artist(artist), filePath(filePath), playCount(playCount) {}


};


void TotalsongsFile (){
    ofstream file;
    file.open ("TOTAL_SONGS.txt",ios::out) ;
    file << "Malak" << endl << "Amr Diab" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.19.41_bc26c255.mp3" << endl << 1001 << endl << endl;
    file << "Ana Ayesh" << endl << "Amr Diab" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.22.58_2d164974.mp3" << endl << 1002 << endl << endl;
    file << "Habibi" << endl << "Mohamed Ramadan" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.22.58_9453bef5.mp3" << endl << 1003 << endl << endl;
    file << "Ya Bent El-Eih" << endl << "Tamer Hosny" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1004 << endl << endl;
    file << "Samurai" << endl << "Cairokee" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1005 << endl << endl;
    file << "Ethbat Makanak" << endl << "Cairokee" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1006 << endl << endl;
    file << "Ah Ya Leil" << endl << "Sherine" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1007 << endl << endl;
    file << "Masha'er" << endl << "Sherine" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1008 << endl << endl;
    file << "Aktar" << endl << "Asala" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1009 << endl << endl;
    file << "Ghali" << endl << "Asala" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1010 << endl << endl;
    file << "Ahla Haga Fiki" << endl << "Hamaki" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1011 << endl << endl;
    file << "Wahda Wahda" << endl << "Hamaki" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1012 << endl << endl;
    file << "Sout El Horeya" << endl << "Massar Egbari" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1013 << endl << endl;
    file << "Matloob Zaeem" << endl << "Massar Egbari" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1014 << endl << endl;
    file << "Lealy Nahary" << endl << "Amr Diab" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1015 << endl << endl;
    file << "Khalik Fakerni" << endl << "Amr Diab" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1016 << endl << endl;
    file << "Ana Wala Aaref" << endl << "Tamer Hosny" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1017 << endl << endl;
    file << "Bagher Aleeha" << endl << "Tamer Hosny" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1018 << endl << endl;
    file << "Helwa Ya Baladi" << endl << "Sherine" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1019 << endl << endl;
    file << "Sabri Aleel" << endl << "Sherine" << endl << "C:\\Users\\mmdfa\\OneDrive\\Desktop\\project song.id s\\songs\\WhatsApp Audio 2024-12-28 at 02.25.26_1540689b.mp3" << endl << 1020 << endl << endl;
    file.close();
}

void playSong(const string& songFile) {
    cout << "Playing song: " << songFile << endl;
    // Use system commands to play the song
#if defined(_WIN32) || defined(_WIN64)
    system(("start wmplayer \"" + songFile + "\"").c_str()); // Windows Media Player
#elif defined(__APPLE__)
    system(("afplay \"" + songFile + "\" &").c_str()); // macOS
#elif defined(__linux__)
    system(("vlc --play-and-exit \"" + songFile + "\" &").c_str()); // VLC on Linux
#else
    cout << "Unsupported OS for playing songs." << endl;
#endif
}

// Function to pause a song (this is a placeholder; actual pause might require advanced player control)
void pauseSong() {
    cout << "Pausing song (if supported)." << endl;
#if defined(_WIN32) || defined(_WIN64)
    system("pause"); // Not a true pause for media playback
#elif defined(__APPLE__) || defined(__linux__)
    cout << "Pause functionality requires advanced player integration." << endl;
#else
    cout << "Unsupported OS for pausing songs." << endl;
#endif
}

string getpathById(int id) {
    ifstream file("TOTAL_SONGS.txt");
    if (!file.is_open()) {
        cerr << "Error: Unable to open file TOTAL_SONGS.txt." << endl;
        return ""; // Return an empty string if the file can't be opened
    }

    //cout << "File opened successfully." << endl; // Debugging output

    string name, artist, filepath, line;
    int songId ; //playCount;

     while (getline(file, name)) {
        getline(file, artist);
        getline(file, filepath);
        file >> songId ;
        getline(file, line);// Consume the remaining newline

        if (songId == id) {
            file.close();
            return filepath; // Return the file path if ID matches
        }
        getline(file, line);
    }

    file.close();
    return ""; // Return an empty string if song is not found
}


Song* getSongById(int id) {
    // Ensure the file is populated before reading


    ifstream file("TOTAL_SONGS.txt");
    if (!file.is_open()) {
        cout << "Error opening file." << endl;
        return nullptr;
    }

    string name, artist, line,filepath;
    int songId;

    while (getline(file, name)) {
        getline(file, artist);
        getline(file, filepath);
        file >> songId ;
        getline(file, line); // Consume the remaining newline
        if (songId == id) {
            // Dynamically allocate memory for the song and return it
            Song* song = new Song(songId, name, artist);
            return song;
        }

        // Skip the empty line between songs
        getline(file, line);
    }

    file.close();
    return nullptr; // Song not found
}

void searchSongsByName(const string& searchName) {
    ifstream file("TOTAL_SONGS.txt");
    if (!file.is_open()) {
        cout << "Error: Unable to open TOTAL_SONGS.txt." << endl;
        return;
    }

    string name, artist, filepath, line;
    int id;

    while (getline(file, name)) {
        getline(file, artist);
        getline(file, filepath);
        file >> id;
        file.ignore(); // Consume the newline

        // Compare the current song's name with the search name
        if (name == searchName) {
            cout << "Song Found:" << endl;
            cout << "Name: " << name << ", Artist: " << artist << ", ID: " << id << endl;
            file.close();
            return;
        }

        // Skip the blank line between entries
        getline(file, line);
    }

    cout << "Song not found." << endl;
    file.close();
}

void searchSongsByArtist(const string& searchArtist) {
    ifstream file("TOTAL_SONGS.txt");
    if (!file.is_open()) {
        cout << "Error: Unable to open TOTAL_SONGS.txt." << endl;
        return;
    }

    string name, artist, filepath, line;
    int id;
    bool found = false;

    while (getline(file, name)) {
        getline(file, artist);
        getline(file, filepath);
        file >> id;
        file.ignore(); // Consume the newline

        // Check if the current song's artist matches the search artist
        if (artist == searchArtist) {
            if (!found) {
                cout << "Songs by " << searchArtist << ":" << endl;
                cout << "---------------------" << endl ;
                found = true;
            }
            cout << "- " << name << " (ID: " << id << ")" << endl;
        }

        // Skip the blank line between entries
        getline(file, line);
    }
    cout<< "---------------------" << endl ;

    if (!found) {
        cout << "No songs found by " << searchArtist << "." << endl;
    }

    file.close();
}

class MostPlayedSong {
private:
    priority_queue<Song> songQueue;

public:
    MostPlayedSong() {}

    void addSong(Song song) {
        // Temporary queue to search for the song
        priority_queue<Song> tempQueue;
        bool songFound = false;

        while (!songQueue.empty()) {
            Song topSong = songQueue.top();
            songQueue.pop();

            // If the song exists, increase its play count
            if (topSong.id == song.id) {
                topSong.playCount++;
                songFound = true;
            }
            tempQueue.push(topSong);
        }

        // If song was not found, add it as a new song
        if (!songFound) {
            song.playCount++;
            tempQueue.push(song);
        }

        // Restore the original queue
        songQueue = tempQueue;
    }

    Song dequeue() { // Remove song from the priority_queue
        if (songQueue.empty()) {
            cout << "No songs have been played yet." << endl;
            return Song(0, "", ""); // Return a default song
        }
        Song tempTopSong = songQueue.top();
        songQueue.pop();
        return tempTopSong;
    }

    void displayAllSongs() { // Display all songs in the priority_queue sorted by playCount
        if (songQueue.empty()) {
            cout << "No songs have been played recently." << endl;
            return;
        }

        priority_queue<Song> tempSongQueue = songQueue;

        cout << "Most Played Songs to Least Played:" << endl;
        while (!tempSongQueue.empty()) {
            Song s = tempSongQueue.top();
            tempSongQueue.pop();
            cout << "ID: " << s.id << ", Name: " << s.name << ", Artist: " << s.artist
                 << ", Play Count: " << s.playCount << endl;
        }
    }

    void displayMostPlayed() {
        if (songQueue.empty()) {
            cout << "No songs have been played yet." << endl;
            return;
        }
        Song mostPlayed = songQueue.top();
        cout << "Most Played Song:" << endl;
        cout << "ID: " << mostPlayed.id << ", Name: " << mostPlayed.name
             << ", Artist: " << mostPlayed.artist
             << ", Play Count: " << mostPlayed.playCount << endl;
    }

void reversePlaylist() {
        stack<Song> reverseStack;

        // Transfer songs to a stack to reverse the order
        while (!songQueue.empty()) {
            reverseStack.push(songQueue.top());
            songQueue.pop();
        }

        cout << "Reversed Most Played Songs List:" << endl;

        // Transfer back to priority queue and print reversed order
        while (!reverseStack.empty()) {
            Song s = reverseStack.top();
            reverseStack.pop();
            cout << "ID: " << s.id << ", Name: " << s.name << ", Artist: " << s.artist
                 << ", Play Count: " << s.playCount << endl;
            songQueue.push(s);
        }

        }

};


class stackSongs
{
private:
    stack<Song> playedsongs;
    stack<Song> History;
    stack<string> searchHistory;  // Stack for tracking search history

public:
    // Add a search to the history
    void addSearch(const string& search) {
        searchHistory.push(search);
    }

    // Display recent search history
    void displaySearchHistory() {
        if (searchHistory.empty()) {
            cout << "No search history available." << endl;
            return;
        }

        cout << "Recent Search History:" << endl;
        stack<string> History;

        // Display search searches from recent to oldest
        while (!searchHistory.empty()) {
            string currentSearch = searchHistory.top();
            searchHistory.pop();
            cout << currentSearch << endl;
            History.push(currentSearch);
        }

        // Restore the original search history stack
        while (!History.empty()) {
            searchHistory.push(History.top());
            History.pop();
        }
    }

   void push(const Song& song) {
        // Check if the song is already in the stack
        while (!playedsongs.empty()) {
            Song topSong = playedsongs.top();
            playedsongs.pop();

            // If the song is found, skip it (it will be re-added later)
            if (topSong.id == song.id) {
                continue;
            }
            History.push(topSong);
        }

        // Restore the stack after checking for duplicates
        while (!History.empty()) {
            playedsongs.push(History.top());
            History.pop();
        }

        // Push the new song to the top
        playedsongs.push(song);
    }

    Song pop()
    {
        Song lastplayed = playedsongs.top();
        playedsongs.pop();
        return lastplayed;
    }
    Song top()
    {
        return playedsongs.top();
    }
    bool isEmpty()
    {
        return playedsongs.empty();
    }

    void displayRecentSong()
    {
        if(playedsongs.empty())
        {
            return;
        }
        Song lastplayed = playedsongs.top();
        cout << "Last Played: " << lastplayed.name<< " by " <<  lastplayed.artist<< " (ID: " <<  lastplayed.id << ")" << endl;
    }
    void displayAllRecentSongs() {
        if (playedsongs.empty()) {
            cout << "No recently played songs." << endl;
            return;
        }

        while (!playedsongs.empty()) {
            Song currentSong = playedsongs.top();
            playedsongs.pop();
            cout << "Song: " << currentSong.name << ", Artist: " << currentSong.artist << endl;
            History.push(currentSong);
        }


        while (!History.empty()) {
            playedsongs.push(History.top());
            History.pop();
        }

    }


};

// Function to display the play/pause menu and handle user input
void playAndPauseMenu(int id, stackSongs& recentlyPlayed, MostPlayedSong& mostPlayed) {
    string songFile = getpathById(id);
    Song* currentSong = getSongById(id);  // Retrieve the song details
    if (!currentSong) {
        cout << "Song not found!" << endl;
        return;
    }

    int choice;
    do {
        cout << "\nPlay and Pause Menu" << endl;
        cout << "1. Play Song" << endl;
        cout << "2. Pause Song" << endl;
        cout << "3. Resume Song" << endl ;
        cout << "4. Exit " << endl ;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                playSong(songFile);
                recentlyPlayed.push(*currentSong);  // Add the song to recently played stack
                mostPlayed.addSong(*currentSong);  // Track as a most played song
                break;
            case 2:
                pauseSong();
                break;
            case 3:

                break ;
            case 4:
                cout << "Exiting Play and Pause Menu." << endl;
                break;
            default:
                cout << "Invalid choice. Try again." << endl;
        }
    } while (choice != 4);

    delete currentSong;  // Free dynamically allocated song
}


bool playAndPauseSHUFFLE(int id , stackSongs& recentlyPlayed , MostPlayedSong& mostPlayed) {
    string songFile = getpathById(id);
    Song* currentSong = getSongById(id);  // Retrieve the song details
    if (!currentSong) {
        cout << "Song not found!" << endl;
        return true;
    }
    int choice;
    do {cout << endl ;
        cout << "1. Play Song" << endl;
        cout << "2. Pause Song" << endl;
        cout << "3. Resume Song" << endl;
        cout << "4. Continue Shuffle" << endl;
        cout << "5. Exit Shuffle" << endl;
        cout << "Enter your choice: " << endl;
        cin >> choice;

        switch (choice) {
            case 1:
                playSong(songFile);
                recentlyPlayed.push(*currentSong);  // Add the song to recently played stack
                mostPlayed.addSong(*currentSong);  // Track as most played song
                break;
            case 2:
                pauseSong();
                break;
            case 3:

                break ;
            case 4:
                cout << "Stopping song playback." << endl;
                return true ;
                // Stop playback command depends on the OS and player
                break;
            case 5:
                break;
            default:
                cout << "Invalid choice. Try again." << endl;
        }
    } while (choice != 5);
    if (choice == 5) return false ;
}

Song* getSongByName(const string& nameToFind) {
    ifstream file("TOTAL_SONGS.txt");
    if (!file.is_open()) {
        cerr << "Error opening file." << endl;
        return nullptr;
    }

    string name, artist, line,filepath;
    int songId;

    while (getline(file, name)) {
        getline(file, artist);
        getline(file, filepath);
        file >> songId ;
        getline(file, line); // Consume the remaining newline

        if (name == nameToFind) {
            Song* song = new Song(songId, name, artist);
            return song;
        }
        getline(file,line);
    }

    file.close();
    return nullptr; // Song not found
}

struct BSTNode {
    Song song;
    BSTNode* left;
    BSTNode* right;

    BSTNode(const Song& s) : song(s), left(nullptr), right(nullptr) {}
};


class BinarySearchTree {
private:
    BSTNode* node;


    // Helper function for in-order traversal
 bool inOrderTraversal(BSTNode* node, stackSongs& recentlyPlayed, MostPlayedSong& mostPlayed) const {
    if (node) {
        if (!inOrderTraversal(node->left, recentlyPlayed, mostPlayed)) return false; // Stop if user exits
        cout << "-->" << node->song.name << endl;

        // Play the song and push it to recentlyPlayed
        if (!playAndPauseSHUFFLE(node->song.id, recentlyPlayed, mostPlayed)) return false; // Stop if user exits
        recentlyPlayed.push(node->song);  // Push the song onto the stack

        if (!inOrderTraversal(node->right, recentlyPlayed, mostPlayed)) return false; // Stop if user exits
    }
    return true; // Continue traversal
}

 bool preOrderTraversal(BSTNode* node, stackSongs& recentlyPlayed, MostPlayedSong& mostPlayed) const {
    if (node) {
        cout << "-->" << node->song.name << endl;

        // Play the song and push it to recentlyPlayed
        if (!playAndPauseSHUFFLE(node->song.id, recentlyPlayed, mostPlayed)) return false; // Stop if user exits
        recentlyPlayed.push(node->song);  // Push the song onto the stack

        if (!preOrderTraversal(node->left, recentlyPlayed, mostPlayed)) return false; // Stop if user exits
        if (!preOrderTraversal(node->right, recentlyPlayed, mostPlayed)) return false; // Stop if user exits
    }
    return true; // Continue traversal
}

 bool postOrderTraversal(BSTNode* node, stackSongs& recentlyPlayed, MostPlayedSong& mostPlayed) const {
    if (node) {
        if (!postOrderTraversal(node->left, recentlyPlayed, mostPlayed)) return false; // Stop if user exits
        if (!postOrderTraversal(node->right, recentlyPlayed, mostPlayed)) return false; // Stop if user exits
        cout << "-->" << node->song.name << endl;

        // Play the song and push it to recentlyPlayed
        if (!playAndPauseSHUFFLE(node->song.id, recentlyPlayed, mostPlayed)) return false; // Stop if user exits
        recentlyPlayed.push(node->song);  // Push the song onto the stack
    }
    return true; // Continue traversal
}


    void insertSong(BSTNode*& node, const Song& song) {
        if (!node) {
            node = new BSTNode(song);
        } else if (song.id < node->song.id) {
            insertSong(node->left, song);
        } else {
            insertSong(node->right, song);
        }
    }

void deleteSong(BSTNode*& node, const Song& song) {
    if (!node) {
        cout << "Song not found" ;
        return; // Song not found, nothing to delete
    }

    // Traverse the tree to find the node to delete
    if (song.id < node->song.id) {
        deleteSong(node->left, song); // Recur on the left subtree
    } else if (song.id > node->song.id) {
        deleteSong(node->right, song); // Recur on the right subtree
    } else {
        // Node found, process deletion
        if (!node->left) {
            // Case 1: No left child
            BSTNode* temp = node->right;
            delete node;
            node = temp; // Update the parent pointer
        } else if (!node->right) {
            // Case 2: No right child
            BSTNode* temp = node->left;
            delete node;
            node = temp; // Update the parent pointer
        } else {
            // Case 3: Two children
            BSTNode* temp = node->right;
            while (temp->left) {
                temp = temp->left; // Find the inorder successor
            }
            node->song = temp->song; // Copy successor's song to current node
            deleteSong(node->right, temp->song); // Delete the successor node
        }
    }
}


public:
    BinarySearchTree() : node(nullptr) {}

    void insert(const Song& song) {
        insertSong(node, song);
    }

    void deleteSong (const Song& s ){
        deleteSong (node, s) ;
    }

    void displayInOrder(stackSongs& recentlyPlayed, MostPlayedSong& mostPlayed) const {
        if (!inOrderTraversal(node , recentlyPlayed, mostPlayed)) {
            cout << "Shuffle stopped by user." << endl;
        }
    }

    void displayPreOrder(stackSongs& recentlyPlayed, MostPlayedSong& mostPlayed) const {
        if (!preOrderTraversal(node ,recentlyPlayed, mostPlayed)) {
            cout << "Shuffle stopped by user." << endl;
        }
    }

    void displayPostOrder(stackSongs& recentlyPlayed, MostPlayedSong& mostPlayed) const {
        if (!postOrderTraversal(node,recentlyPlayed, mostPlayed)) {
            cout << "Shuffle stopped by user." << endl;
        }
    }

    void randomTraversal(stackSongs& recentlyPlayed,MostPlayedSong& mostPlayed ) const {
        int traversalType = rand() % 3 + 1; // Generate a random number between 1 and 3

    switch (traversalType) {
        case 1:
            cout << "Randomly selected: In-Order Traversal" << endl;
            displayInOrder(recentlyPlayed, mostPlayed);
            break;
        case 2:
            cout << "Randomly selected: Pre-Order Traversal" << endl;
            displayPreOrder(recentlyPlayed, mostPlayed);
            break;
        case 3:
            cout << "Randomly selected: Post-Order Traversal" << endl;
            displayPostOrder(recentlyPlayed, mostPlayed);
            break;
    }
}

};

// Playlist class remains mostly unchanged
class Playlist {
private:
    struct PlaylistNode {
        Song song;
        PlaylistNode* next;
        PlaylistNode* prev;
        PlaylistNode(const Song& s) : song(s), next(nullptr), prev(nullptr) {}
    };
    BinarySearchTree songTree ;
    PlaylistNode* head;
    PlaylistNode* tail;
    int count,counter;
    string playlistName;


    void savePlaylistToFile() {
        ofstream file(playlistName + ".txt", ios::out);
        if (!file.is_open()) {
            cerr << "Error saving playlist to file." << endl;
            return;
        }

        PlaylistNode* current = head;
        while (current) {
            file << current->song.name << endl;
            file << current->song.artist << endl;
            file << current->song.id << endl;
            file << current->song.playCount << endl;
            file << endl; // Separate songs
            current = current->next;
        }
        file.close();
    }

void addSong(const Song& s) {
    // Check if the song already exists in the playlist
    PlaylistNode* current = head;
    while (current) {
        if (current->song.id == s.id) {
            cout << "Song already exist" ;
            return;
        }
        current = current->next;
    }

    // Add the song to the playlist if it doesn't exist
    PlaylistNode* NEW = new PlaylistNode(s);
    if (!head) {
        head = tail = NEW;
    } else {
        tail->next = NEW;
        NEW->prev = tail;
        tail = NEW;
    }
    count++;
    songTree.insert(s);
}


    void removeSong(const Song& s) {
    PlaylistNode* temp = head;
    while (temp && temp->song.id != s.id) {
        temp = temp->next;
    }

    if (!temp) {
        cout << "Song not found in playlist." << endl;
        return;
    }

    if (temp == head) {
        head = head->next;
        if (head) head->prev = nullptr;
    } else if (temp == tail) {
        tail = tail->prev;
        if (tail) tail->next = nullptr;
    } else {
        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;
    }

    delete temp;
    count--;
    songTree.deleteSong(s);
}

public:
    Playlist(const string& name) : head(nullptr), tail(nullptr), count(0),counter(0), playlistName(name) {}

    bool isEmpty() const {
        return count == 0;
    }

    void addSong(int id) {
        Song* song = getSongById(id);
        if (song) {
            addSong(*song);
            savePlaylistToFile () ;
            cout << "Song added successfully." << endl;
            delete song;
        } else {
            cout << "Song ID not found." << endl;
        }
    }

    void addSong(const string& name) {
        Song* song = getSongByName(name);
        if (song) {
            addSong(*song);
            savePlaylistToFile();
            cout << "Song added successfully." << endl;
            delete song;
        } else {
            cout << "Song Name not found." << endl;
        }
    }

    void removeSong(int id) {
        Song* song = getSongById(id);
        if (song) {
            removeSong(*song);
            savePlaylistToFile();
            cout << "Song removed successfully." << endl;
            delete song;
        } else {
            cout << "Song ID not found." << endl;
        }
    }

    void removeSong(const string& name) {
        Song* song = getSongByName(name);
        if (song) {
            removeSong(*song);
            savePlaylistToFile();
            cout << "Song removed successfully." << endl;
            delete song;
        } else {
            cout << "Song Name not found." << endl;
        }
    }

    void displayPlaylist() const {
    if (!head) {
        cout << "The playlist is empty." << endl;
        return;
    }

    PlaylistNode* current = head;
    cout << "Playlist: " << playlistName << endl;
    while (current) {
        cout << "ID: " << current->song.id << ", Name: " << current->song.name
             << ", Artist: " << current->song.artist << endl ;
        current = current->next;
    }
}
string playlist_current_song(){

PlaylistNode*current = head ;
int i=0;
while(i!=counter){
    i++;
    current=current->next;

}
int id = current->song.id;
string songfile = getpathById(id);
playSong(songfile);
 return current->song.filePath;


}

string playlist_next_song(stackSongs& recentlyPlayed){

PlaylistNode*current = head ;
int i=0;
while(i!=counter){
    i++;
    current=current->next;

}
if(counter== count-1){
    counter = 0;
    savePlaylistToFile();
    return playlist_current_song();
    }

counter++;
int id = current->next->song.id;
string songfile = getpathById(id);
playSong(songfile);
 savePlaylistToFile() ;
 return current->next->song.filePath;

}

string playlist_prev_song(stackSongs& recentlyPlayed){

PlaylistNode*current = head ;
int i=0;
while(i!=counter){
    i++;
    current=current->next;

}
if(counter==0){
 counter=count - 1;
return playlist_current_song();
}

counter--;
int id = current->prev->song.id;
string songfile = getpathById(id);
playSong(songfile);
return current->prev->song.filePath;

}
    int totalSongs() const {
        return count;
    }

    string getName() const {
        return playlistName;
    }

    void Shuffle_mode(stackSongs& recentlyPlayed, MostPlayedSong& mostPlayed) const {
    songTree.randomTraversal(recentlyPlayed, mostPlayed);
}

};

// Doubly Linked List for Playlists
class PlaylistManager {
private:
    struct PlaylistNode {
        Playlist playlist;
        PlaylistNode* next;
        PlaylistNode* prev;
        PlaylistNode(const string& name) : playlist(name), next(nullptr), prev(nullptr) {}
    };

    PlaylistNode* head;
    PlaylistNode* tail;

public:
    PlaylistManager() : head(nullptr), tail(nullptr) {}

    void createPlaylist(const string& name) {
        PlaylistNode* newNode = new PlaylistNode(name);
        if (!head) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
        cout << "Playlist \"" << name << "\" created." << endl;
    }

    Playlist* selectPlaylist(const string& name) {
        // Search for the playlist in memory
        PlaylistNode* current = head;
        while (current) {
            if (current->playlist.getName() == name) {
                return &current->playlist;
            }
            current = current->next;
        }

        // If not in memory, check if a corresponding file exists
        ifstream file(name + ".txt");
        if (!file.is_open()) {
            cout << "Playlist \"" << name << "\" not found." << endl;
            return nullptr;
        }

        // Load playlist from file
        PlaylistNode* newNode = new PlaylistNode(name);
        string songName, artist;
        int id, playCount ;
        while (getline(file, songName)) {
            getline(file, artist);
            file >> id >> playCount;
            file.ignore(); // Consume the remaining newline
            Song song(id, songName, artist,"",playCount);
            newNode->playlist.addSong(song.id);
            getline(file, songName); // Skip the blank line between songs
        }

        file.close();

        // Add the playlist to the in-memory linked list
        if (!head) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }

        cout << "Playlist \"" << name << "\" loaded from file." << endl;
        return &newNode->playlist;
    }

    void displayPlaylists() {
        if (!head) {
            cout << "No playlists available." << endl;
            return;
        }

        PlaylistNode* current = head;
        cout << "Available Playlists:" << endl;
        while (current) {
            cout << "- " << current->playlist.getName() << endl;
            current = current->next;
        }
    }
};

void searchMenu(stackSongs& recentlyPlayed) {
    int choice;
    do {
        cout << "Search Menu" << endl;
        cout << "=========================" <<endl  ;
        cout << "1. Search by Song Name" << endl;
        cout << "2. Search by Artist Name" << endl;
        cout << "3. View Search History" << endl;
        cout << "4. Exit Search Menu" << endl;
        cout << "Enter your choice: " ;
        cin >> choice;
        cout << "-------------------------" << endl ;
        cin.ignore(); // Clear input buffer

        switch (choice) {
            case 1: {
                string songName;
                cout << "Enter song name: ";
                getline(cin, songName);
                recentlyPlayed.addSearch("Song Name: " + songName); // Track the search
                searchSongsByName(songName); // Assuming this function exists
                break;
            }
            case 2: {
                string artistName;
                cout << "Enter artist name: ";
                getline(cin, artistName);
                recentlyPlayed.addSearch("Artist Name: " + artistName); // Track the search
                searchSongsByArtist(artistName); // Assuming this function exists
                break;
            }
            case 3: {
                recentlyPlayed.displaySearchHistory(); // Display search history
                break;
            }
            case 4:
                cout << "Exiting Search Menu." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
        }
    } while (choice != 4);
}



void displayMenu() {

    cout << "=====================" << endl;
    cout << "Playlist Menu" << endl;
    cout << "1. Add Song by ID" << endl;
    cout << "2. Add Song by Name" << endl;
    cout << "3. Remove Song by ID" << endl;
    cout << "4. Remove Song by Name" << endl;
    cout << "5. Display Playlist" << endl;
    cout << "6. Total Songs" << endl;
    cout << "7. Shuffle Mode" << endl ;
    cout << "8. play" << endl;
    cout << "9. next" <<endl;
    cout << "10.prev" <<endl;
    cout << "11.Exit" << endl;

    cout << "=====================" << endl;
}

// Main Function
int main() {
    PlaylistManager manager;  // Assuming you have the PlaylistManager class defined elsewhere
    int choice;
    stackSongs recentlyPlayed;  // Tracks recently played songs
    MostPlayedSong mostPlayed;  // Tracks most played songs
    TotalsongsFile();          // Ensure the songs file is populated

    do {
    cout << "\n=====================" << endl;
    cout << "Playlist Manager Menu" << endl;
    cout << "1. Create Playlist" << endl;
    cout << "2. Select Playlist" << endl;
    cout << "3. Display All Playlists" << endl;
    cout << "4. Play and Pause Menu" << endl;
    cout << "5. Show Recently Played Songs" << endl;
    cout << "6. Show Most Played Songs" << endl; // New option for Most Played Songs
    cout << "7. Search Songs" << endl;
    cout << "8. The recent Played Song " << endl ;
    cout << "9. The Most Played Song" <<endl ;
    cout << "10. Reverse Most Played Songs" << endl;
    cout << "11. Exit" << endl;
    cout << "=====================" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

        switch (choice) {
            case 1: {
                string playlistName;
                cout << "Enter playlist name: ";
                cin.ignore();
                getline(cin, playlistName);
                manager.createPlaylist(playlistName);  // Assuming createPlaylist is defined in PlaylistManager
                break;
            }
            case 2: {
                string playlistName;
                cout << "Enter playlist name to select: ";
                cin.ignore();
                getline(cin, playlistName);

                Playlist* selectedPlaylist = manager.selectPlaylist(playlistName);  // Assuming selectPlaylist is defined
                if (selectedPlaylist) {
                    int subChoice;
                    do {
                        displayMenu();  // Assuming displayMenu is defined elsewhere
                        cout << "Enter your choice: ";
                        cin >> subChoice;

                        switch (subChoice) {
                            case 1: {
                                int songId;
                                cout << "Enter Song ID to add: ";
                                cin >> songId;
                                selectedPlaylist->addSong(songId);  // Assuming addSong is defined in Playlist class
                                break;
                            }
                            case 2: {
                                string songName;
                                cout << "Enter Song Name to add: ";
                                cin.ignore();
                                getline(cin, songName);
                                selectedPlaylist->addSong(songName);  // Assuming addSong is defined in Playlist class
                                break;
                            }
                            case 3: {
                                int songId;
                                cout << "Enter Song ID to remove: ";
                                cin >> songId;
                                selectedPlaylist->removeSong(songId);  // Assuming removeSong is defined
                                break;
                            }
                            case 4: {
                                string songName;
                                cout << "Enter Song Name to remove: ";
                                cin.ignore();
                                getline(cin, songName);
                                selectedPlaylist->removeSong(songName);  // Assuming removeSong is defined
                                break;
                            }
                            case 5: {
                                selectedPlaylist->displayPlaylist();  // Assuming displayPlaylist is defined
                                break;
                            }
                            case 6: {
                                cout << "Total Songs: " << selectedPlaylist->totalSongs() << endl;  // Assuming totalSongs is defined
                                break;
                            }
                            case 7: {
                                selectedPlaylist->Shuffle_mode(recentlyPlayed , mostPlayed);
                                break;
                            }
                            case 8: {
                                cout << selectedPlaylist->playlist_current_song() << endl;
                                break;
                            }
                            case 9: {
                                cout << selectedPlaylist->playlist_next_song(recentlyPlayed) << endl;
                                break;
                            }
                            case 10: {
                                cout << selectedPlaylist->playlist_prev_song(recentlyPlayed) << endl;
                                break;
                            }
                            case 11: {
                                break;
                            }
                            default:
                                cout << "Invalid choice." << endl;
                        }
                    } while (subChoice != 11);
                }
                break;
            }
            case 3:
                manager.displayPlaylists();  // Assuming displayPlaylists is defined in PlaylistManager
                break;
            case 4: {
                int songId;
                cout << "Enter Song ID to play: ";
                cin >> songId;
                playAndPauseMenu(songId, recentlyPlayed , mostPlayed);  // Assuming addSong is defined in Playlist class
                break;
            }

            case 5: {
                cout << "Recently Played Songs:" << endl;
                recentlyPlayed.displayAllRecentSongs();  // Display all recently played songs
                break;
            }
           case 6: { // Show Most Played Songs
            mostPlayed.displayAllSongs();
            break;
            }
           case 7: {  // New Case for Search Songs
                searchMenu(recentlyPlayed);  // Assuming searchMenu is defined
                break;
            }

            case 8: {
                cout << "The Recently Played Song:" << endl;
                recentlyPlayed.displayRecentSong();  // Display all recently played songs
                break;
            }

            case 9: { // Show Most Played Songs
            cout << "The Most Played Song:" << endl;
            mostPlayed.displayMostPlayed();
            break;
            }

            case 10: {
                mostPlayed.reversePlaylist();
                break;
            }

            case 11:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice." << endl;
        }
} while (choice != 11);

    return 0;
}
