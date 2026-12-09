#pragma once
#include<SFML/Graphics.hpp>
#include "FonksiyonTurleri.hpp"

class Pencere {
public:
	void olustur(unsigned int genislik,
		unsigned int yukseklik, 
		const std::string& baslik);

	void ciz(sf::Drawable& sekil);
	void olaylariIsle();
	bool pencereAcikmi();

	void temizle();
	void goster();
	void tusaBasFonksiyonuEkle(KlavyeFonksiyonu yeniFonksiyon);
	void tusaBirakFonksiyonuEkle(KlavyeFonksiyonu yeniFonksiyon);
	void fareHareketFonksiyonuEkle(FareHareketFonksiyonu yeniFonksiyon);



private:
	KlavyeFonksiyonListesi m_tusaBasFonksiyonlari;
	KlavyeFonksiyonListesi m_tusaBirakFonksiyonlari;

	FareHareketFonksiyonListesi m_fareHareketFonksiyonlari;

	sf::RenderWindow m_pencere;

};