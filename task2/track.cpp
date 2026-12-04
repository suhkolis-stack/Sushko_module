#include"track.h"

int Track::createdCount = 0;
Track::Track() : name("Unknown"), artist("Unknown"), duration(0) {
	createdCount++;
}
Track::Track(const std::string& name, const std::string& artist, int duration) : name(name), artist(artist), duration(duration) {
	createdCount++;
}
Track::Track(const Track& other) : name(other.name), artist(other.artist), duration(other.duration) {
	createdCount++;
}
std::string Track::getName() const { return name; }
std::string Track::getArtist() const { return artist; }
int Track::getDuration() const { return duration; }
void Track::setName(const std::string& name) { this->name = name; }
void Track::setArtist(const std::string& artist) { this->artist = artist; }
void Track::setDuration(int duration) {
    if (duration >= 0) this->duration = duration;
}
int Track::getCreatedCount() {
    return createdCount;
}
bool isLongerTrack(const Track& t1, const Track& t2) {
    return t1.duration > t2.duration;
}
std::ostream& operator<<(std::ostream& os, const Track& track) {
    os << "Track: \"" << track.name << "\" by " << track.artist
        << " (" << track.duration << " sec)";
    return os;
}