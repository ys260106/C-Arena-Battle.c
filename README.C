# ⚔️ C-Arena: Pointer Tabanlı Sıra Tabanlı Dövüş Oyunu

Bu proje, C programlama dilinde Pointer (İşaretçi) mantığını ve Bellek Yönetimini pekiştirmek amacıyla geliştirilmiş, konsol tabanlı bir RPG savaş simülasyonudur.

##  Teknik Özellikler
* Pointer Kullanımı: Can değerleri fonksiyonlara kopyalanarak değil, adresleri gönderilerek (Pass-by-Reference) yönetilmiştir.
* Modüler Yapı: Saldırı ve İyileşme mekanikleri ayrı fonksiyonlar olarak tasarlanmıştır.
* Yapay Zeka: Canavar, `rand()` fonksiyonu ile her tur rastgele kararlar verir.
* Oyun Döngüsü: `while` ve `switch-case` yapıları ile dinamik bir oyun akışı sağlanmıştır.

##  Nasıl Oynanır?
1. Kodu derleyin: `gcc arena.c -o arena`
2. Çalıştırın: `./arena`
3. Oyuncu ve Canavar sırayla hamle yapar. Stratejini belirle ve hayatta kal!
