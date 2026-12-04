#include <iostream>
#include "track.h"

int main() {
    Track t1;
    t1.setName("Numb");
    t1.setArtist("Linkin Park");
    t1.setDuration(185);
    Track t2("Stefania", "Kalush Orchestra", 182); 
    Track t3(t2);
    t3.setName("Stefania (Live)");
    t3.setDuration(210);
    std::cout << t1 << "\n" << t2 << "\n" << t3 << "\n\n";
    if (isLongerTrack(t3, t1)) {
        std::cout << t3.getName() << " is longer than " << t1.getName() << "\n";
    }
    else {
        std::cout << t1.getName() << " is longer or equal to " << t3.getName() << "\n";
    }
    std::cout << "Total Track objects created: " << Track::getCreatedCount() << "\n";
