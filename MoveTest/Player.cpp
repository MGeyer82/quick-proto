#include "Player.h"
#include "Game.h"

/**
*	Player class constructor / destructor
*/
Player::Player(const Game& game)
{
	initVariables(game);
}

Player::~Player()
{

}

/**
*	Private functions
*/
void Player::initVariables(const Game& game)
{
	// initialize properties
	
	// initialize shapes
	this->l_triangle.setPointCount(3);
	this->r_triangle.setPointCount(3);

	sf::Vector2u window_size = game.getWindowSize();

	sf::Vector2u center = sf::Vector2u(window_size.x / 2, window_size.y / 2);

	this->l_triangle.setPoint(0, sf::Vector2f(center.x, center.y));
	this->l_triangle.setPoint(1, sf::Vector2f(center.x - 9.f, center.y + 9.f));
	this->l_triangle.setPoint(2, sf::Vector2f(center.x, center.y + 5.f));

	this->r_triangle.setPoint(0, sf::Vector2f(center.x, center.y));
	this->r_triangle.setPoint(1, sf::Vector2f(center.x + 9.f, center.y + 9.f));
	this->r_triangle.setPoint(2, sf::Vector2f(center.x, center.y + 5.f));
	this->l_triangle.setFillColor(sf::Color::Green);
	this->r_triangle.setFillColor(sf::Color::Green);
}

/**
*	Public functions
*/