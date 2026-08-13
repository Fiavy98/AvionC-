#include <SFML/Graphics.hpp>
#include "ui/MainPanel.hpp"

int main()
{
    sf::RenderWindow window(
        sf::VideoMode(900, 600),
        "Ma fenetre"
    );


    while (window.isOpen())
    {
        sf::Event event;

        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        window.clear();
        MainPanel::afficherComposants(window);
        window.display();
    }

    return 0;
}