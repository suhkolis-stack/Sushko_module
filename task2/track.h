#pragma once
#include<string>
#include <iostream>

class Track {
	std::string name;
	std::string artist;
	int duration;
	static int createdCount;
public:
	Track();
	Track(const std::string& name, const std::string& artist, int duration);
	Track(const Track& other);
	std::string getName() const;
	std::string getArtist() const;
	int getDuration() const;
	void setName(const std::string& name);
	void setArtist(const std::string& artist);
	void setDuration(int duration);
	static int getCreatedCount();
	friend bool isLongerTrack(const Track& t1, const Track& t2);
	friend std::ostream& operator<<(std::ostream& os, const Track& track);
};
