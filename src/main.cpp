#include <SFML/Graphics.hpp>
#include <SFML/System/Clock.hpp>
#include <SFML/System/Time.hpp>

int main()
{
    auto window = sf::RenderWindow(sf::VideoMode({1920u, 1080u}), "CMake SFML Project");
    window.setFramerateLimit(144);

    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
            {
                window.close();
            }
        }
        sf::Clock clock;
        clock.start();

        window.clear(sf::Color::Black);



        

        float elapsedTime = clock.getElapsedTime().asSeconds();
        //float sec = elapsedTime

        float g = 9.8f;



        sf::RectangleShape shape({50.f, 25.f});
        shape.setFillColor(sf::Color(150, 50, 250));

        // set a 10-pixel wide orange outline
        shape.setOutlineThickness(10.f);
        shape.setOutlineColor(sf::Color(250, 150, 100));
        shape.setPosition({10.f, elapsedTime*g*elapsedTime});

        window.draw(shape);

        //ground 
        sf::RectangleShape ground({1890.f, 5.f});
        ground.setFillColor(sf::Color(150, 50, 250));

        // set a 10-pixel wide orange outline
        ground.setOutlineThickness(10.f);
        ground.setOutlineColor(sf::Color(250, 150, 100));
        ground.setPosition({10.f, 500.f});
        
        window.draw(ground);

        

        window.display();
    }
}
