# SFML 2D Şekil Çizimi ve Klavye / Mouse Etkileşimi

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
- **Derleme / Yapılandırma Aracı:** Windows CMake `4.5.1`
- **Kütüphane:** SFML (`Window`, `Graphics`, `System`)

## Derleme ve Çalıştırma (CMake 4.5.1 ve Visual Studio)

1. Windows üzerinde **CMake 4.5.1** kurulumunun tamamlandığını ve sistem ortam değişkenlerine (`PATH`) eklendiğini doğrulayın.
2. Proje kök dizininde `CMakeLists.txt` üzerinden CMake 4.5.1 ile Visual Studio çözümünü (`.sln`) oluşturun ve açın.
3. Proje özelliklerinde SFML `include` ve `lib` dizinlerini yapılandırın.
4. Çoklu dosya derlemesinde `/Fo` (Object File Name) yolunun sonunun `\` ile bittiğinden emin olun.
5. Çalıştırma sırasında ilgili SFML `.dll` dosyalarının (örneğin Debug modunda `sfml-window-d-2.dll`, `sfml-graphics-d-2.dll`) çıktı klasöründe bulunduğunu doğrulayın.
