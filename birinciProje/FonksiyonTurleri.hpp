#pragma once
#include <functional>
#include <SFML/Window/Event.hpp>
#include<vector>


typedef std::function<void(sf::Keyboard::Key)> KlavyeFonksiyonu;
typedef std::vector<KlavyeFonksiyonu> KlavyeFonksiyonListesi;

typedef std::function<void(sf::Event::MouseMoveEvent)> FareHareketFonksiyonu;
typedef std::vector<FareHareketFonksiyonu> FareHareketFonksiyonListesi;

typedef std::function<void(sf::Event::MouseButtonEvent)> FareTiklamaFonksiyonu;
typedef std::vector<FareTiklamaFonksiyonu> FareTiklamaFonksiyonListesi;

