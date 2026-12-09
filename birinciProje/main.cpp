#include<SFML/Graphics.hpp>
#include <iostream>
#include <string>
enum class YON {
	SOL,
	SAG,
	YUKARI,
	ASAGI

};
void hareket(sf::Vector2f& konum, YON yon) {
	switch (yon) {
	case YON::SAG:
		konum.x += 5;
		break;
	case YON::SOL:
		konum.x -= 5;
		break;
	case YON::YUKARI:
		konum.y -= 5;
		break;
	case YON::ASAGI:
		konum.y += 5;

	}
}

int main() {
	
	sf::RenderWindow pencere(sf::VideoMode(600, 600), "Merhaba");
	sf::Clock saat;

	sf::CircleShape daire(100, 12);
	sf::RectangleShape dortgen(sf::Vector2f(100,100));

	daire.setFillColor(sf::Color::Red);
	daire.setOutlineThickness(2.0f);
	daire.setOutlineColor(sf::Color::Yellow);
	daire.setPosition(sf::Vector2f(100, 100));

	sf::Vector2f konum(100.f, 100.f);
	//daire.setPosition(hareket);
	YON sekilYonu = YON::SAG;
	const float cerceveSuresi = 1.f / 60.f;
	sf::Vector2f baslangic;
	bool cizimTamamlandimi = true;

	const float adimHizi = 10.f;

	while (pencere.isOpen()) {

		sf::Event olay;
		while (pencere.pollEvent(olay)) 
		{
			if (olay.type == sf::Event::Closed) 
				pencere.close();
			

			if (olay.type == sf::Event::MouseMoved) {

				if (!cizimTamamlandimi) {
					sf::Vector2f son(olay.mouseButton.x, olay.mouseButton.y);
					float genislik = son.x - baslangic.x;
					float yukseklik = son.y - baslangic.y;
					dortgen.setSize(sf::Vector2f(genislik, yukseklik));
				}
				/*
				if (olay.key.code == sf::Keyboard::Left) {
					std::cout << "Sol Tusuna basildi" << std::endl;
					//hareket.x -= adimHizi;
					//hareket.x -= 10.0f;
					sekilYonu = YON::SOL;
				}
				if (olay.key.code == sf::Keyboard::Right) {
					std::cout << "Sag tusuna basildi" << std::endl;
					//hareket.x += adimHizi;
				//	hareket.x += 10.0f;
					sekilYonu = YON::SAG;
				}
				if (olay.key.code == sf::Keyboard::Up) {
					std::cout << "Yukari tusuna basildi" << std::endl;
					//hareket.y -= adimHizi;
					sekilYonu = YON::YUKARI;
				}
				if (olay.key.code == sf::Keyboard::Down) {
					std::cout << "Asagi tusuna basildi" << std::endl;
					//hareket.y += adimHizi;
					sekilYonu = YON::ASAGI;
				}*/


				//std::cout << olay.mouseMove.x << "," << olay.mouseMove.y << std::endl;
			}
			if (olay.type == sf::Event::MouseButtonPressed) {
				if (olay.mouseButton.button == sf::Mouse::Left) {
					//std::cout << "Sol tusa basildi" << std::endl;

					/*baslangic = sf::Vector2f(olay.mouseButton.x, olay.mouseButton.y);
					dortgen.setPosition(baslangic);
					cizimTamamlandimi = false;*/
					//std::cout <<"Basildi:"<< olay.mouseButton.x << "," << olay.mouseButton.y << std::endl;
					//sf::Vector2f baslangic(olay.mouseButton.x, olay.mouseButton.y);
				}
			}
			if(olay.type==sf::Event::MouseButtonReleased)

				if (olay.mouseButton.button == sf::Mouse::Left) {
				
					/*cizimTamamlandimi = true*/;
				}



			if (olay.type == sf::Event::KeyReleased) {
				if (olay.key.code == sf::Keyboard::Left) {
				 std::cout << "Sol tus birakildi" << std::endl;
				//std::cout << "Birakildi:"<<olay.mouseButton.x << "," << olay.mouseButton.y << std::endl;
				
				}
			}
		}

	
	/*	auto globalpos = sf::Mouse::getPosition();
		auto localpos = sf::Mouse::getPosition(pencere);
		std::cout << globalpos.x << "," << globalpos.y << std::endl;
		std::cout <<"----"<< localpos.x << "," << localpos.y << std::endl;*/

		if (sf::Mouse::isButtonPressed(sf::Mouse::Left)) {
			std::cout << "Sol tusa basildi" << std::endl;
		}
		float gecenSure = saat.getElapsedTime().asSeconds();

		if (gecenSure >= cerceveSuresi) {

			if (sf::Keyboard::isKeyPressed(sf::Keyboard::Left)) {
				std::cout << "Sol Tusuna basildi" << std::endl;
				//hareket.x -= adimHizi;
				//hareket.x -= 10.0f;
				sekilYonu = YON::SOL;
			}
			if (sf::Keyboard::isKeyPressed(sf::Keyboard::Right)) {
				std::cout << "Sag tusuna basildi" << std::endl;
				//hareket.x += adimHizi;
			//	hareket.x += 10.0f;
				sekilYonu = YON::SAG;
			}
			if (sf::Keyboard::isKeyPressed(sf::Keyboard::Up)) {
				std::cout << "Yukari tusuna basildi" << std::endl;
				//hareket.y -= adimHizi;
				sekilYonu = YON::YUKARI;
			}
			if (sf::Keyboard::isKeyPressed(sf::Keyboard::Down)) {
				std::cout << "Asagi tusuna basildi" << std::endl;
				//hareket.y += adimHizi;
				sekilYonu = YON::ASAGI;
			}




			pencere.clear();

			hareket(konum, sekilYonu);
			daire.setPosition(konum);
			pencere.draw(daire);
			pencere.draw(dortgen);

			pencere.display();

			int fps = static_cast<int>(1.f / gecenSure);
			pencere.setTitle(std::to_string(fps));
			saat.restart();
		}
		else {
			sf::sleep(sf::seconds(cerceveSuresi - gecenSure));
		}
	}

	return 0;
}