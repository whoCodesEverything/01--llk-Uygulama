#include<iostream>
#include "Pencere.hpp"
#include <functional>

using namespace std;
class deneme {
public:
	//üye fonksiyonları çağırabilmek için nesne üretmek şarttır.
	void yaz(sf::Keyboard::Key tus) {
		cout << "Merhaba" << endl;
	}	
	void hareket(sf::Event::MouseMoveEvent fareOlayi) {
		std::cout << fareOlayi.x << "-" << fareOlayi.y << std::endl;
	}
};
void yaz11(sf::Keyboard::Key) {
	cout << "hohoho" << endl;
}

int main() {

	Pencere pencere;
	deneme yeniDeneme;
	/*auto fonk=std::bind(&deneme::yaz, &yeniDeneme, std::placeholders::_1);
	pencere.tusaBasFonksiyonuEkle(fonk);*/
	pencere.tusaBasFonksiyonuEkle([](sf::Keyboard::Key tus) {
		std::cout << "tus:" << tus << std::endl;
		});


	pencere.fareHareketFonksiyonuEkle(
		std::bind(&deneme::hareket, &yeniDeneme, std::placeholders::_1)

	);
	pencere.tusaBirakFonksiyonuEkle(yaz11);
	pencere.tusaBasFonksiyonuEkle(yaz11);
	sf::RectangleShape dikdortgen(sf::Vector2f(200, 200));

	pencere.olustur(800,800, "Oyun Penceresi");
	while (pencere.pencereAcikmi()) {
		pencere.olaylariIsle();

		pencere.temizle();
		pencere.ciz(dikdortgen);
		pencere.goster();
	}
}