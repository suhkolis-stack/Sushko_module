#include <iostream>
#include <fstream>
#include <stdexcept>
#include <iomanip>
#include "json.hpp"
#include "catalog.h"

using json = nlohmann::json;
int main() {
    CatalogTrack* catalog = nullptr;
    try {
        std::ifstream fin("tracks.json");
        if (!fin.is_open()) {
            throw std::runtime_error("Failed to open tracks.json");
        }
        json data;
        fin >> data;
        fin.close();
        if (!data.is_array()) {
            throw std::invalid_argument("JSON root must be an array");
        }
        size_t count = data.size();
        catalog = new CatalogTrack[count];
        for (size_t i = 0; i < count; ++i) {
            std::string title = data[i].at("title").get<std::string>();
            std::string artist = data[i].at("artist").get<std::string>();
            int duration = data[i].at("duration").get<int>();
            long long plays = data[i].at("plays").get<long long>();
            double rate = data[i].at("rate").get<double>();
            catalog[i] = CatalogTrack(title, artist, duration, plays, rate);
        }
        std::ofstream fout("report.txt");
        if (!fout.is_open()) {
            throw std::runtime_error("Failed to create report.txt");
        }
        double totalPayout = 0.0;
        fout << "Compositions with over 1,000,000 plays:\n";
        fout << std::fixed << std::setprecision(2);
        for (size_t i = 0; i < count; ++i) {
            if (catalog[i].getPlays() > 1000000) {
                double royalty = catalog[i].calculateAuthorityPrize();
                totalPayout += royalty;
                fout << "- \"" << catalog[i].getName() << "\" (" << catalog[i].getArtist()<< ") | Plays: " << catalog[i].getPlays() << " | Royalty: " << royalty << "\n";
            }
        }
        fout << "\nTotal payout sum: " << totalPayout << "\n";
        fout.close();
        std::cout << "Report successfully generated in report.txt\n";
    }
    catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << "\n";
    }
    delete[] catalog;
    return 0;
}