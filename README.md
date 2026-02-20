## Proje Açıklaması
Bu proje, RAM kısıtlı mikrodenetleyicilerde (Arduino, ESP32 gibi) yapay zekâ modellerini çalıştırmak için dinamik bir tensor yapısı tasarlamaktadır. Tensor yapısı farklı veri tiplerini (Float32, Int8) destekler. Quantization işlemi ile float veriler int8’e dönüştürülerek bellek tasarrufu sağlanır. Bu çalışma Agentic Kodlama yöntemiyle hazırlanmıştır: problem tanımlandı, çözüm seçenekleri değerlendirildi, karar verildi, uygulandı, test edildi ve sonuçlar değerlendirildi.

## Kullanılan Dil ve IDE
- Programlama dili: **C**
- IDE: **Dev-C++**
- Derleyici: **GCC**

## Kurulum ve Çalıştırma
Kodunuzu derlemek ve çalıştırmak için:
```bash
gcc odev21.c -o tensor
./tensor
Örnek Çıktı
Program çalıştırıldığında konsolda şu değerler görülür:

Kod
Float32: 0.500000, -1.200000, 3.140000
Int8: 0, -1, 3
Quantization Açıklaması
Quantization, yüksek hassasiyetli float değerleri daha düşük hassasiyetli formatlara dönüştürme işlemidir. Bu sayede bellek kullanımı azalır. Örneğin:

Kod
[0.5, -1.2, 3.14] → [0, -1, 3]
Float32 her eleman için 4 byte kullanırken, Int8 sadece 1 byte kullanır. Böylece bellek kullanımı dörtte birine düşer.

Agentic Kodlama Süreci
Problem Tanımı: RAM kısıtlı cihazlarda float32 dizileri çok yer kaplıyor.

Çözüm Seçenekleri: Float32, Float16, Int8.

Karar: Dinamik tensor yapısı + quantization.

Uygulama: Enum, struct, malloc, tip dönüşümü.

Test: Örnek değerler girildi, çıktı alındı.

Değerlendirme: Bellek tasarrufu sağlandı.

Kod

---



İstersen README’ye küçük bir **tablo ekleyebilirim** (Float32 vs Int8 bellek karşılaştırması), böylece görsel olarak daha güçlü olur. İster misin?
