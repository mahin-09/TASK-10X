#include <SFML/Graphics.hpp>
using namespace sf;
using namespace std;
const float WINDOW_H = 800;
const float WINDOW_L = 600;

int main()
{

    RenderWindow window(VideoMode({ (unsigned)WINDOW_H,(unsigned)WINDOW_L}), "Task 101");

    float radius = 50.0f;
    CircleShape circle(radius);

    circle.setFillColor(Color::Cyan);

    
    circle.setOrigin({ radius, radius });

    
    circle.setPosition({ 400,300 });

    while (window.isOpen())
    {
        while (const optional event = window.pollEvent())
        {
            if (event->is<Event::Closed>())
                window.close();
        }

        window.clear();
        window.draw(circle);
        window.display();
    }

    return 0;
}