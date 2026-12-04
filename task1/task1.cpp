#include<iostream>
#include<string>

using namespace std;

enum Quality { Standard, High, Lossless };
struct AudioItem {
	string name;
	Quality quality;
	int duration;
};
void DurationFormat(const AudioItem& item) {
	int seconds = item.duration % 60;
	int minutes = item.duration / 60;
	cout << "Duration of " << item.name << ": "<< (minutes < 10 ? "0" : "") << minutes << ":"<< (seconds < 10 ? "0" : "") << seconds << endl;
}
void LibraryDuration(const AudioItem* library, int n, int& totalSeconds) {
	totalSeconds = 0;
	for (const AudioItem* ptr = library; ptr < library + n; ptr++) {
		totalSeconds += ptr->duration;
	}
	int minutes = totalSeconds / 60;
	int seconds = totalSeconds % 60;
	cout << "Total duration of the library: "<< (minutes < 10 ? "0" : "") << minutes << ":"<< (seconds < 10 ? "0" : "") << seconds << endl;
}
void TheLongestDuration(AudioItem* library, int n, AudioItem*& longestOut, Quality quality = Lossless) {
	longestOut = nullptr;
	for (AudioItem* ptr = library; ptr < library + n; ptr++) {
		if (ptr->quality == quality) {
			if (longestOut == nullptr || ptr->duration > longestOut->duration) {
				longestOut = ptr;
			}
		}
	}
	if (longestOut == nullptr) {
		cout << "No audio item with the specified quality." << endl;
	}
	else {
		cout << "The longest duration is " << longestOut->name << endl;
	}
}
int main() {
	int n;
	cin >> n;
	AudioItem* library = new AudioItem[n];
	for (AudioItem* ptr = library; ptr < library + n; ptr++) {
		int q;
		cin >> ptr->name >> ptr->duration >> q;
		ptr->quality = static_cast<Quality>(q);
	}
	if (n > 0) {
		DurationFormat(*library);
	}
	AudioItem* longestTrack = nullptr;
	TheLongestDuration(library, n, longestTrack);
	int totalDuration = 0;
	LibraryDuration(library, n, totalDuration);
	delete[] library;
	library = nullptr;
	return 0;
}