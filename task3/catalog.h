#pragma once
#include <string>

class AudioRecord {
private:
    std::string name;
protected:
    std::string artist;
    int duration;
public:
    AudioRecord();
    AudioRecord(const std::string& name, const std::string& artist, int duration);
    ~AudioRecord() = default;
    std::string getName() const;
    std::string getArtist() const;
    int getDuration() const;
};
class CatalogTrack : public AudioRecord {
private:
    long long plays;
    double rate;
public:
    CatalogTrack();
    CatalogTrack(const std::string& name, const std::string& artist, int duration, long long plays, double rate);
    long long getPlays() const;
    double getRate() const;
    double calculateAuthorityPrize() const;
};