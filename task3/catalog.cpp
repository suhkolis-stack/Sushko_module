#include "catalog.h"
#include <stdexcept>

AudioRecord::AudioRecord() : name("Untitled"), artist("Unknown"), duration(1) {}
AudioRecord::AudioRecord(const std::string& name, const std::string& artist, int duration) {
    if (name.empty()) {
        throw std::invalid_argument("Name cannot be empty");
    }
    if (duration <= 0) {
        throw std::out_of_range("Duration must be greater than 0");
    }
    this->name = name;
    this->artist = artist;
    this->duration = duration;
}
std::string AudioRecord::getName() const { return name; }
std::string AudioRecord::getArtist() const { return artist; }
int AudioRecord::getDuration() const { return duration; }
CatalogTrack::CatalogTrack() : AudioRecord(), plays(0), rate(0.1) {}
CatalogTrack::CatalogTrack(const std::string& name, const std::string& artist, int duration, long long plays, double rate)
    : AudioRecord(name, artist, duration) {
    if (plays < 0) {
        throw std::invalid_argument("Plays count cannot be negative");
    }
    if (rate <= 0.0) {
        throw std::out_of_range("Royalty rate must be greater than 0");
    }
    this->plays = plays;
    this->rate = rate;
}
long long CatalogTrack::getPlays() const { return plays; }
double CatalogTrack::getRate() const { return rate; }
double CatalogTrack::calculateAuthorityPrize() const {
    return (static_cast<double>(plays) / 1000.0) * rate;
}