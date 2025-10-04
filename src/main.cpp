#include <SFML/Window/VideoMode.hpp>
#include <SFML/Window/WindowEnums.hpp>
#include "Application.hpp"

int main() {
    Application app;
    app.createWindow(sf::VideoMode({640, 360}), "genefrac", sf::State::Windowed);
    app.run();
}
