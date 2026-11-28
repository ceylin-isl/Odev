

# Elektromobil Güvenlik Kontrolü

C programlama dili ile yazılmış, sürüş öncesi temel güvenlik ve durum kontrollerini yapan konsol uygulaması.

## Kontroller
- **Batarya Sıcaklığı:** Mantıksız değer aralığı kontrolü ve `60°C` üzeri kritik uyarı
- **Şarj Yüzdesi:** Geçersiz aralık kontrolü ve `%10` altı kritik seviye uyarısı
- **Kapı Durumu:** Açık (`A`) / Kapalı (`K`) ve geçersiz karakter kontrolü
- **Fren Pedalı:** Güvenlik için fren basılı (`1`) kontrolü

## Kullanım
```bash
gcc ödev.c -o odev
./odev

# -dev

