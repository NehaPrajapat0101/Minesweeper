#include "../../../header/GameLoop/Gameplay/GameplayManager.hpp"
#include<iostream>
#include <direct.h>

namespace Gameplay
{
	GameplayManager::GameplayManager()
	{
		initialize();
	}

	void GameplayManager::initialize()
	{
		initializeVariables();
		initializeBackgroundImage();
	}

	void GameplayManager::initializeVariables()
	{
		board = new Board();
	}

	void GameplayManager::initializeBackgroundImage()
	{

		if (!background_texture.loadFromFile(background_texture_path))
		{
			std::cerr << "Failed to load background texture!" << std::endl;
			return;
		}


		background_sprite.setTexture(background_texture);
		background_sprite.setColor(sf::Color(255, 255, 255, background_alpha));
	}

	void GameplayManager::render(sf::RenderWindow& window)
	{
		// render the background
		window.draw(background_sprite);

		// render the board
		board->render(window);
	}
}
