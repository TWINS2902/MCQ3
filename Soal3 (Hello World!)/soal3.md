# Hello World!

Alwin adalah seorang peneliti yang sedang mengembangkan teknologi komunikasi antariksa. Suatu hari, alat penerima transmisi miliknya berhasil menangkap sebuah pesan dari luar angkasa.

Sayangnya, akibat jarak transmisi yang sangat jauh, pesan tersebut mengalami gangguan sehingga isinya menjadi kumpulan karakter yang acak dan sulit dikenali.

Alwin kemudian menghubungi Pak Calvin untuk meminta bantuan. Ia ingin mengetahui apakah pesan tersebut menyimpan sesuatu yang menarik, khususnya kata **`HelloWorld`**.

Pak Calvin pun diminta membuat sebuah program yang dapat membantu Alwin menganalisis pesan tersebut dengan dua cara:

1. Menampilkan rangkaian karakter `HelloWorld` pertama yang dapat dibentuk dari pesan yang diterima. Apabila tidak semua karakter berhasil ditemukan, program tetap harus menampilkan bagian kata yang berhasil dibentuk secara berurutan.
2. Menghitung berapa banyak kata `HelloWorld` lengkap yang dapat dibentuk dari seluruh karakter dalam pesan tersebut.

Ingat, setiap karakter hanya dapat digunakan satu kali. Selain itu, pembentukan kata harus mengikuti urutan karakter pada `HelloWorld`. Jika karakter berikutnya tidak tersedia, proses pembentukan dihentikan.

Bantulah Pak Calvin membuat program tersebut agar Alwin dapat melanjutkan penelitiannya!

## Format Masukan

Satu baris berisi sebuah string $S$, yaitu pesan acak yang diterima oleh Alwin.

## Format Keluaran

Cetak satu baris yang berisi dua informasi:

- **Bagian pertama:** rangkaian karakter pertama dari `HelloWorld` yang berhasil dibentuk secara berurutan. Jika tidak ada karakter yang berhasil dibentuk, cetak string kosong.
- **Bagian kedua:** sebuah bilangan bulat yang menyatakan jumlah maksimum kata `HelloWorld` lengkap yang dapat dibentuk dari seluruh karakter pada pesan.

Pisahkan kedua informasi tersebut menggunakan satu spasi.

## Constraint

- Pesan hanya terdiri dari karakter yang valid dalam encoding UTF-8.
- Setiap karakter hanya dapat digunakan satu kali dalam pembentukan sebuah kata.