#include "Game.h"

Game::Game()
{
	initVariables();
	initWindow();
	initShapes();
}

Game::~Game()
{
	delete this->window;
}

// Private functions
void Game::initVariables()
{
	// initialize variables
	this->window = nullptr;
}

void Game::initWindow()
{
	// initialize window
	this->video_mode.size.x = this->window_size.x;	// width
	this->video_mode.size.y = this->window_size.y;	// height
	this->window = new sf::RenderWindow(this->video_mode, "Game Proto");
}

void Game::initShapes()
{
	// initialize shapes
	this->l_triangle.setPointCount(3);
	this->r_triangle.setPointCount(3);

	sf::Vector2u center = sf::Vector2u(this->window_size.x / 2, this->window_size.y / 2);

	this->l_triangle.setPoint(0, sf::Vector2f(center.x, center.y));
	this->l_triangle.setPoint(1, sf::Vector2f(center.x - 9.f, center.y + 9.f));
	this->l_triangle.setPoint(2, sf::Vector2f(center.x, center.y + 5.f));

	this->r_triangle.setPoint(0, sf::Vector2f(center.x, center.y));
	this->r_triangle.setPoint(1, sf::Vector2f(center.x + 9.f, center.y + 9.f));
	this->r_triangle.setPoint(2, sf::Vector2f(center.x, center.y + 5.f));
	this->l_triangle.setFillColor(sf::Color::Green);
	this->r_triangle.setFillColor(sf::Color::Green);
}

// Getters / Setters
const bool Game::running() const
{
	return this->window->isOpen();
}

// Public functions
void Game::pollEvents()
{
	// poll events
	while (const std::optional event = this->window->pollEvent())
	{
		if (event->is<sf::Event::Closed>())
		{
			this->window->close();
			break;
		}

		if (const auto* keyPress = event->getIf<sf::Event::KeyPressed>())
		{
			switch (keyPress->code)
			{
				case sf::Keyboard::Key::Escape:
					this->window->close();
					break;
			}
		}
	}
}

void Game::update()
{
	// run implementation
	pollEvents();
}

void Game::render()
{
	// render implementation
	this->window->clear(sf::Color::Black);

	// draw everything here...
	this->window->draw(this->l_triangle);
	this->window->draw(this->r_triangle);

	// tell the window we're done drawing
	this->window->display();
}
