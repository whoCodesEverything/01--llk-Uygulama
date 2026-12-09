# SFML 2D Şekil Çizimi ve Klavye / Fare Etkileşimi

C++ ve SFML kütüphanesi kullanılarak geliştirilen, 2D geometrik şekillerin (daire ve dörtgen) çizdirildiği ve klavye ile fare olayları (`sf::Event`) üzerinden hareket ettirildiği uygulama.

## Özellikler
- **Pencere ve Olay Yönetimi (`Pencere`):** SFML penceresini oluşturma, pencere durumunu kontrol etme ve olay döngüsünde (`olaylariIsle`) olayları yakalama.
- **Geri Çağrı (Callback) Mimarisi (`FonksiyonTurleri`):** `std::function`, `std::bind` ve vektör listeleriyle modüler olay bağlama:
  - Klavye tuşa basma / bırakma (`sf::Keyboard::Key`) ile şekil hareketi ve kontrolü
  - Fare hareketi (`sf::Event::MouseMoveEvent` — `x`, `y` koordinatları) ile konum takibi veya taşıma
  - Fare tıklaması (`sf::Event::MouseButtonEvent`) ile etkileşim
- **2D Şekil Çizimi ve Hareket:** Daire ve dörtgen nesnelerinin sahnede çizilmesi ve klavye/fare girdileriyle hareket ettirilmesi.
- **Uygulama Döngüsü (`Uygulama`):** Pencere ve olay dinleyicilerinin kurulumu (`insaEt`) ile zaman/saat (`sf::Clock`, `sf::Time`) tabanlı döngü yönetimi (`baslat`).

## Gereksinimler
- **Dil / Ortam:** C++ (Visual Studio / MSVC)
- **Kütüphane:** SFML (`Window`, `Graphics`, `System`)

## Derleme ve Çalıştırma (Visual Studio)
1. Çözümü (`.sln`) Visual Studio'da açın.
2. Proje özelliklerinde SFML `include` ve `lib` dizinlerini yapılandırın.
3. Çoklu dosya derlemesinde `/Fo` (Object File Name) yolunun sonunun `\` ile bittiğinden emin olun.
4. Çalıştırma sırasında ilgili SFML `.dll` dosyalarının (örneğin Debug modunda `sfml-window-d-2.dll`, `sfml-graphics-d-2.dll`) çıktı klasöründe bulunduğunu doğrulayın.
