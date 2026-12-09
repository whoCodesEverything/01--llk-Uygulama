#pragma once
#include "../birinciProje/Pencere.hpp"

class Uygulama {
public:
	Uygulama();
	void insaEt(int genislik, int yukseksik);
	void baslat(int fps = 60);
	
private:
	void cerceveOlustur();
	void cizimFonksiyonu();
	void sahneGuncelle();
	void tusaBasildi(sf::Keyboard::Key tus);
	void tusBirakildi(sf::Keyboard::Key tus);
	void fareHareket(sf::Event::MouseMoveEvent);
	void fareTiklandi(sf::Event::MouseButtonEvent olay);


	Pencere m_pencere;
	sf::Clock m_saat;
	//sf::Time m_saat;
	sf::Time m_gecenSure;
	sf::Time m_cerceveSuresi;
	

};