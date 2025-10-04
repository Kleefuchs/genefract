#include "Application.hpp"
#include <SFML/Window/Event.hpp>
#include <SFML/Window/VideoMode.hpp>
#include <SFML/Window/WindowEnums.hpp>
#include <optional>
#include "Logging/LogLevel.hpp"
#include "Logging/LogMessage.hpp"

Application::Application() : renderSprite(this->renderTexture.getTexture()) {
}

void Application::createWindow(sf::VideoMode videoMode, const char *title, const sf::State state) {
    Logging::LogMessage logMessage(Logging::LogLevel::INFO, "A window has been created");
    this->logger.log(&logMessage);
    this->window.create(videoMode, title, state);
}

void Application::drawToWindow(){
    this->window.clear();
    this->window.draw(this->renderSprite);
}

void Application::displayWindow() {
    this->window.display();
}

void Application::handleEvent(sf::Event event) {
    if (event.is<sf::Event::Closed>()) {
            this->window.close();
    }
    if (event.is<sf::Event::Resized>()) {
    }
}

void Application::run() {
    while (this->window.isOpen()) {
        while (const std::optional<sf::Event> event = this->window.pollEvent()) {
            if (event.has_value()==false) {
                continue;
            }
            this->handleEvent(event.value());
        }
        this->drawToWindow();
        this->displayWindow();
    }
}
