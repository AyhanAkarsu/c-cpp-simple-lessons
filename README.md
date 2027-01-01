# C and C++ Simple Lessons

C11 ve C++17 ile 28 bağımsız konsol örneği. Her kaynak dosyası ayrı bir programdır. Kullanıcının eski eğitim örnekleri temel alınmış, eksikler ve derleme hataları düzeltilmiştir.

## C (7)

- Bubble, insertion ve selection sort
- Palindrom (indeks ve işaretçi ile)
- Harf frekansı (ASCII A-Z, büyük/küçük harf duyarsız)
- 5x5 matris işlemleri: transpoz, simetri ve diagonal kontrolü

## C++ (21)

- Sınıflar, constructor ve kopyalama, kalıtım, private üyeler
- Upcasting, güvenli downcasting, virtual ve abstract sınıflar
- Değer, referans ve işaretçi ile çağırma
- Friend fonksiyon ve operatör aşırı yükleme, akış operatörleri
- Fonksiyon, sınıf ve akış şablonları
- Dinamik dizi ve matris sınıfları, karmaşık sayı, üçgen ve hata yakalama

## Derleme ve çalıştırma

GCC, G++ ve Python 3 gereklidir.

```sh
gcc -std=c11 bubble_sort.c -o bubble_sort
g++ -std=c++17 array_class.cpp -o array_class
./bubble_sort
./array_class
python3 test_examples.py
```

Test betiği tüm örnekleri uyarıları hata kabul ederek derler; konsol örneklerini, belirli beklenen çıktıları ve hatalı girişleri kontrol eder. GitHub Actions aynı testi çalıştırır.

Mayın Tarlası ayrı bir mevcut depoda olduğu için, geçici kopyalar, şifre içerebilecek dosyalar, ikili dosyalar ve Windows'a özel araç çubuğu taslağı bu depoya dahil edilmemiştir.
