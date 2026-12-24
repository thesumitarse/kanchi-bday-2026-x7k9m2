/**
 * Kanchi Sodani — Birthday Editorial Celebration (C++ Console Tribute)
 * Compile: g++ -std=c++17 kanchi_birthday.cpp -o kanchi_birthday
 * Run:     ./kanchi_birthday
 */
#include <iostream>
#include <vector>
#include <string>
#include <thread>
#include <chrono>

struct Chapter {
    std::string number;
    std::string title;
    std::string message;
};

// Print text with a smooth typewriter effect
void typePrint(const std::string& text, int delayMs = 15) {
    for (char c : text) {
        std::cout << c << std::flush;
        std::this_thread::sleep_for(std::chrono::milliseconds(delayMs));
    }
    std::cout << "\n";
}

int main() {
    std::vector<Chapter> chapters = {
        {"01", "Celebrate Every Moment", "Happy Birthday, Kanchi Sodani — effortless grace, unforgettable laughter, made for your brightest year yet."},
        {"02", "Effortless Radiance", "Some people light up a room simply by walking in. Your warmth turns ordinary days into memories worth framing."},
        {"03", "Future Dr. in the Making", "Destination: AIIMS Delhi. Every late-night study session is building toward that iconic white coat."},
        {"04", "Unforgettable Moments", "Inside jokes, candid laughter, spontaneous conversations, and memories that only get warmer."},
        {"05", "Pure Main Character Energy", "Unapologetically brilliant, effortlessly stylish, and genuinely kind. Forever an icon."},
        {"06", "Here's to Everything Ahead", "May this new year overflow with good health, peaceful mornings, and dreams turning into reality!"}
    };

    std::cout << "\033[1;33m"; // Warm gold ANSI color
    std::cout << "========================================================\n";
    std::cout << "          HAPPY BIRTHDAY, KANCHI SODANI! (2026)         \n";
    std::cout << "========================================================\n\n";
    std::cout << "\033[0m";

    for (const auto& ch : chapters) {
        std::cout << "\033[1;32m[ Chapter " << ch.number << " — " << ch.title << " ]\033[0m\n";
        typePrint("  " + ch.message, 12);
        std::cout << "\n";
        std::this_thread::sleep_for(std::chrono::milliseconds(250));
    }

    std::cout << "\033[1;34m--------------------------------------------------------\033[0m\n";
    std::cout << "  Tip: Open 'index.html' in your browser for the full   \n";
    std::cout << "  3D POV Carousel Spin & scrolling photo experience!    \n";
    std::cout << "\033[1;34m--------------------------------------------------------\033[0m\n";

    return 0;
}