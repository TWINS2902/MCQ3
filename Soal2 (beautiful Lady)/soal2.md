# Beautiful Lady

Mr. Calvin sedang berjalan-jalan di pinggir danau ketika bertemu dengan Agriel. Agriel adalah seseorang yang terstruktur dan sudah membuat jadwal kegiatan selama **$t$** hari. Setiap harinya, Agriel memiliki beberapa pilihan aktivitas dengan poin kerajinan yang berbeda-beda. Karena Agriel sangat menyukai variasi, jumlah aktivitas yang tersedia setiap harinya bisa berbeda-beda.

Agriel memiliki batas kerajinan sebesar **$K$**. Setiap aktivitas yang berhasil diselesaikannya akan menambah total poin kerajinan. Namun, Agriel terkadang merasa kurang percaya diri dan tidak yakin mampu menyelesaikan semua aktivitas yang telah direncanakannya. Meskipun begitu, Agriel adalah orang yang pantang menyerah dan berkomitmen menyelesaikan hanya satu aktivitas setiap hari dan masih memiliki pilihan yang memungkinkan.

Agar tidak merasa bosan, Agriel memiliki satu prinsip: ia tidak boleh melakukan aktivitas yang sama dengan aktivitas terakhir yang berhasil ia selesaikan. Jika tidak ada aktivitas yang bisa dilakukan tanpa melanggar prinsip tersebut, Agriel akan melewatkan hari itu dan mencoba kembali keesokan harinya.

Pak Calvin ingin mengajaknya jalan-jalan. Namun, Agriel hanya bersedia pergi jika total poin kerajinan yang diperolehnya selama **$t$** hari masih kurang dari batas kerajinannya, yaitu **$K$**.

Bantulah Pak Calvin mempersiapkan kasus terburuk dengan menentukan total poin kerajinan maksimum, serta apakah Agriel masih mempunyai sisa rajin untuk pergi jalan-jalan bersama Pak Calvin!

## Format Masukan

Baris pertama berisi dua bilangan bulat $t$ dan $K$, yang menyatakan jumlah hari perencanaan dan batas kerajinan Agriel.

Berikutnya terdapat $t$ baris. Setiap baris berisi satu atau lebih bilangan bulat yang menyatakan poin kerajinan dari setiap aktivitas yang tersedia pada hari tersebut.

- Penjelasan tambahan:

  Posisi setiap bilangan dalam satu baris menunjukkan jenis aktivitasnya dan jenis akan sama tiap hari tetapi poin kerajinannya berbeda tergantung mood. Jumlah aktivitas yang tersedia tidak harus sama untuk setiap hari dan jumlah aktivitas per hari dijamin tidak melebihi 100. Lebih lanjut seperti begini
  ```text
  A₁ B₁ C₁ D₁
  A₂ B₂
  A₃
  ```
  Setiap aktivitas memiliki poin kerajinan dari 0 hingga 10$\^6$. 

## Constraint
- 1 \leq t \leq 1000
- 0 \leq K \leq 10^9

## Format Keluaran

Cetak dua baris:

- Baris pertama berisi total poin kerajinan maksimum yang dapat diperoleh Agriel selama N hari.
- Baris kedua berisi "YES" tanpa kutip jika total poin maksimum Agriel masih kurang dari K, atau "NO" tanpa kutip jika total poin maksimum telah mencapai atau melebihi K.


## Contoh Masukan dan Keluaran

### Contoh 1

**Masukan**
```text
3 18
1 1 1 1 1 1 1 1
5 4 3 4 5 6
9 
```

**Keluaran**
```text
16
YES
```

**Penjelasan**

Salah satu strategi terburuk yang dapat dilakukan Agriel adalah:

Hari pertama: memilih aktivitas pada kolom 1 dengan poin 1.
Hari kedua: memilih aktivitas pada kolom 6 dengan poin 6.
Hari ketiga: memilih aktivitas pada kolom 1 dengan poin 9.

Total poin kerajinan yang diperoleh adalah: 1+6+9=16

Karena total poin kerajinan Agriel (16) masih kurang dari batas kerajinannya (18), Agriel masih memiliki kesempatan untuk pergi jalan-jalan bersama Pak Calvin.

### Contoh 2

**Masukan**
```text
5 35
1 3 9 5
5 2 1 4
1 2 4 5
2 6 1 9
0 1 3 9
```

**Keluaran**
```text
34
YES
```

### Contoh 3

**Masukan**
```text
4 5
1 2 4 1
1
1
2 3
```

**Keluaran**
```text
8
NO
```