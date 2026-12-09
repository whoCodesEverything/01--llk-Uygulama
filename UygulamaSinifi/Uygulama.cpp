#include "Uygulama.hpp"
sf::RectangleShape dortgen;

Uygulama::Uygulama()
{
	dortgen.setSize(sf::Vector2f(100, 100));
}

void Uygulama::insaEt(int genislik, int yukseklik)
{
	m_pencere.olustur(genislik, yukseklik,"");
	m_pencere.fareHareketFonksiyonuEkle(
		std::bind(&Uygulama::fareHareket, this, std::placeholders::_1)

	);
	m_pencere.fareTiklamaFonksiyonuEkle(
		std::bind(&Uygulama::fareTiklandi,this,std::placeholders::_1)
	);
	m_pencere.tusaBasFonksiyonuEkle(
		std::bind(&Uygulama::tusaBasildi, this, std::placeholders::_1)

	);
	m_pencere.tusaBirakFonksiyonuEkle(
		std::bind(&Uygulama::tusBirakildi, this, std::placeholders::_1)

	);
}

void Uygulama::baslat(int fps)
{
	float cerfps = 1.0f / fps;
	m_cerceveSuresi = sf::seconds(cerfps);
	m_gecenSure = m_saat.restart();

	while (m_pencere.pencereAcikmi()) {
		m_pencere.olaylariIsle();
		m_gecenSure += m_saat.getElapsedTime();
		if (m_gecenSure >= m_cerceveSuresi) {
			cerceveOlustur();
			m_gecenSure = m_gecenSure - m_cerceveSuresi;
		}
		else
		{
			sf::sleep(m_gecenSure - m_cerceveSuresi);
		}
	}

}

void Uygulama::cerceveOlustur()
{
	sahneGuncelle();
	cizimFonksiyonu();
}

void Uygulama::cizimFonksiyonu()
{
	m_pencere.temizle();
	m_pencere.ciz(dortgen);
	m_pencere.goster();
}

void Uygulama::sahneGuncelle()
{
}

void Uygulama::tusaBasildi(sf::Keyboard::Key tus)
{
	auto pos = dortgen.getPosition();
	if (tus == sf::Keyboard::Left) {
		pos.x -= 10;
	}
	if (tus == sf::Keyboard::Right) {
		pos.x += 10;
	}
	dortgen.setPosition(pos);
}

void Uygulama::tusBirakildi(sf::Keyboard::Key tus)
{
}

void Uygulama::fareHareket(sf::Event::MouseMoveEvent)
{
}

void Uygulama::fareTiklandi(sf::Event::MouseButtonEvent olay)
{
}
