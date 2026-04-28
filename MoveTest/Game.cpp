#include "Game.h"

/**
*	Game class constructor / destructor
*/
Game::Game()
{
	initVariables();
	initWindow();
	initObjects();
}

Game::~Game()
{
	delete this->window;
}

/**
*	Private functions
*/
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

void Game::initObjects()
{
	// initialize shapes
	this->player = new Player(*this);
}

/**
*	Getters / Setters
*/
bool Game::getRunStatus() const
{
	return this->window->isOpen();
}

sf::Vector2u Game::getWindowSize() const
{
	return this->window_size;
}

/**
*	Public functions
*/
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

void Game::drawPlayer()
{
	this->window->draw(this->player->l_triangle);
	this->window->draw(this->player->r_triangle);
}

void Game::draw()
{
	// draw implementation
	drawPlayer();
}

void Game::render()
{
	// clear the screen - default black
	this->window->clear(sf::Color::Black);

	// draw everything here...
	draw();

	// tell the window we're done drawing
	this->window->display();
}
