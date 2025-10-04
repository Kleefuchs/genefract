
#include <SFML/Graphics/RenderTexture.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include <SFML/Graphics/View.hpp>
#include <SFML/Window/Event.hpp>
#include <SFML/Window/VideoMode.hpp>
#include <SFML/Window/WindowEnums.hpp>
#include "Logging/Logger.hpp"

class Application {
   public:
    sf::RenderWindow window;
    sf::RenderTexture renderTexture;
    sf::Sprite renderSprite;
    Logging::Logger logger;
    Application();
    void createWindow(sf::VideoMode videoMode, const char *title, const sf::State state);
    void run();
   private:
    void handleEvent(sf::Event event);
    void drawToWindow();
    void displayWindow();
};
