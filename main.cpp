#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

// Function to convert input to lowercase
string toLowerCase(string text) {
    transform(text.begin(), text.end(), text.begin(), ::tolower);
    return text;
}

// Function to generate playlist based on mood
void generatePlaylist(string mood) {
    mood = toLowerCase(mood);

    cout << "\n🎧 Your AI Playlist Recommendation 🎶\n";
    cout << "-------------------------------------\n";

    if (mood.find("happy") != string::npos || mood.find("joy") != string::npos) {
        cout << "Mood detected: Happy 😊\n";
        cout << "Playlist:\n";
        cout << "1. Pharrell Williams – Happy\n";
        cout << "2. Justin Timberlake – Can't Stop the Feeling\n";
        cout << "3. Katy Perry – Firework\n";
        cout << "4. Mark Ronson ft. Bruno Mars – Uptown Funk\n";
        cout << "5. Avicii – Wake Me Up\n";
    }
    else if (mood.find("sad") != string::npos || mood.find("down") != string::npos) {
        cout << "Mood detected: Sad 😢\n";
        cout << "Playlist:\n";
        cout << "1. Adele – Someone Like You\n";
        cout << "2. Lewis Capaldi – Someone You Loved\n";
        cout << "3. Billie Eilish – When the Party’s Over\n";
        cout << "4. Coldplay – Fix You\n";
        cout << "5. Sam Smith – Too Good at Goodbyes\n";
    }
    else if (mood.find("angry") != string::npos || mood.find("mad") != string::npos) {
        cout << "Mood detected: Angry 😡\n";
        cout << "Playlist:\n";
        cout << "1. Linkin Park – In the End\n";
        cout << "2. Eminem – Lose Yourself\n";
        cout << "3. Rage Against the Machine – Killing in the Name\n";
        cout << "4. Metallica – Enter Sandman\n";
        cout << "5. NF – The Search\n";
    }
    else if (mood.find("romantic") != string::npos || mood.find("love") != string::npos) {
        cout << "Mood detected: Romantic 💖\n";
        cout << "Playlist:\n";
        cout << "1. Ed Sheeran – Perfect\n";
        cout << "2. John Legend – All of Me\n";
        cout << "3. Bruno Mars – Just the Way You Are\n";
        cout << "4. James Arthur – Say You Won’t Let Go\n";
        cout << "5. Alicia Keys – If I Ain’t Got You\n";
    }
    else if (mood.find("relax") != string::npos || mood.find("calm") != string::npos) {
        cout << "Mood detected: Relaxed 😌\n";
        cout << "Playlist:\n";
        cout << "1. Lo-Fi Beats – Study Session\n";
        cout << "2. Norah Jones – Come Away With Me\n";
        cout << "3. Coldplay – Sparks\n";
        cout << "4. Jack Johnson – Banana Pancakes\n";
        cout << "5. Rex Orange County – Sunflower\n";
    }
    else {
        cout << "Mood not recognized 🤔\n";
        cout << "Here's a mixed playlist for any mood:\n";
        cout << "1. Imagine Dragons – Believer\n";
        cout << "2. The Weeknd – Blinding Lights\n";
        cout << "3. Taylor Swift – Shake It Off\n";
        cout << "4. Ed Sheeran – Shape of You\n";
        cout << "5. Drake – God's Plan\n";
    }
}

int main() {
    cout << "🎶 Welcome to the AI Mood-to-Playlist Generator 🎶\n";
    cout << "------------------------------------------------\n";
    cout << "How are you feeling today? (e.g., happy, sad, romantic, angry, calm)\n";
    cout << "Enter your mood: ";

    string mood;
    getline(cin, mood);

    generatePlaylist(mood);

    cout << "\nEnjoy your music! 🎧\n";

    return 0;
}
