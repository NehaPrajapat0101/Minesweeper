#pragma once

#include "Board.h"
#include <SFML/Graphics.hpp>

namespace Gameplay
{
	class GameplayManager 
	{
		private:
			Board* board;

			const sf::Uint8 background_alpha = 85;

			sf::Texture background_texture;
			sf::Sprite background_sprite;
			std::string background_texture_path = "assets/textures/minesweeper_bg.png";

			void initializeBackgroundImage();

			void initialize();
			void initializeVariables();

		public:
			GameplayManager();
			~GameplayManager() = default;

			void render(sf::RenderWindow& window);
	};
}