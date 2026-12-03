# Kebocoran Kerajaan

Di sebuah Kerajaan A, Raja memiliki sebuah ruangan penyimpanan berbentuk persegi dengan ukuran **N x N** petak. Di dalam ruangan tersebut terdapat berbagai benda berharga milik Raja, seperti perhiasan dan mahkota.

Namun, menjelang musim hujan, Raja menyadari bahwa beberapa bagian dinding ruangannya memiliki lubang yang dapat menyebabkan air hujan masuk ke dalam ruangan. Jika air masuk dan menyebabkan banjir, air tersebut dapat merusak barang-barang berharga milik Raja.

Setiap petak dalam ruangan direpresentasikan oleh salah satu karakter tanpa petik dua seperti berikut:
- Tembok yang tidak dapat dilewati air : `"#"`,
- Petak kosong : `" "`,
- Petak yang berisi perhiasan : `"*"`,
- Petak yang berisi mahkota : `"^"`

Ruangan dapat mengalami kebocoran melalui sisi atas, kiri dan kanan. Setiap petak kosong pada ketiga sisi tersebut yang bukan merupakan sudut ruangan dianggap sebagai sebuah lubang.

Air yang masuk melalui lubang akan mengalir mengikuti gravitasi. Air hanya dapat bergerak ke tiga arah yakni ke Kiri, ke kanan dan ke bawah. Berikut beberapa simulasi air

<table>
  <tr>
    <td><p>1.</p>
      <img src="https://github.com/TWINS2902/waterflow/blob/main/waterflow.gif?raw=true" width="300">
    </td>
    <td><p>2.</p>
      <img src="https://github.com/TWINS2902/waterflow/blob/main/waterflow(2).gif?raw=true" width="300">
    </td>
  </tr>
</table>

Ketika air membanjiri suatu petak, tingkat kerusakan (*damage*) akan bertambah berdasarkan isi petak tersebut:

| Isi Petak | Damage |
|---|---:|
| Petak kosong (` `) | 1 |
| Petak Perhiasan (`*`) | 3 |
| Petak Mahkota (`^`) | 5 |
| Petak Tembok (`#`) | Tidak dapat dilewati |

Perlu diperhatikan bahwa petak tempat air pertama kali masuk (lubang) dan petak lubang lainnya tidak menambah damage.

Sisi paling bawah ruangan baris ke-(**N-1**) merupakan sistem drainase kerajaan. Air yang berhasil mencapai baris tersebut dianggap berhasil keluar dari ruangan dan tidak menyebabkan banjir. Namun, jika air mencapai suatu petak yang tidak memiliki jalur untuk mencapai sistem drainase, maka air tersebut akan menyebabkan banjir. Dalam kondisi ini, seluruh petak yang dapat dijangkau air dari lubang tersebut dianggap mengalami kerusakan.

Raja memiliki batas toleransi kerusakan sebesar **K**. Jika damage yang dihasilkan oleh suatu lubang lebih besar dari **K**, Raja akan menutup lubang tersebut. Bantulah Raja menentukan jumlah minimum lubang yang harus ditutup agar seluruh lubang yang memiliki damage lebih besar **K** dapat dicegah menyebabkan kerusakan sesuai aturan tersebut.

## Format Masukan

Baris pertama berisi dua bilangan bulat N (3 ≤ N ≤ 100) dan K (0 ≤ K ≤ 5N²), yang menyatakan ukuran ruangan dan batas toleransi kerusakan Raja.

Berikutnya terdapat N baris, masing-masing berisi N karakter yang merepresentasikan kondisi ruangan.

Batasan Tambahan:
- Keempat sudut ruangan dipastikan merupakan tembok (`#`)

## Format Keluaran

Cetak sebuah bilangan bulat yang menyatakan jumlah lubang minimum yang harus ditutup oleh Raja.

## Contoh Masukan dan Keluaran

### Contoh 1

**Masukan**
```text
5 0
#   #
 ^^^
 #^#
 ^^^
### #
```

**Keluaran**
```text
0
```

**Penjelasan**



### Contoh 2

**Masukan**
```text
5 0
#   #
     
 # # 
     
#####
```

**Keluaran**
```text
9
```

**Penjelasan**

Seluruh lubang menyebabkan air masuk ke dalam ruangan dan tidak dapat mencapai sistem drainase. Karena \(K=0\), setiap lubang yang menghasilkan damage lebih besar dari 0 harus ditutup.

Raja harus menutup seluruh 9 lubang.

Pada kasus ini, meskipun menutup lubang di posisi tertentu dapat mengurangi jumlah lubang yang perlu ditutup, Raja tetap harus menutup seluruh lubang karena raja takut akan kebocoran air jika hanya menutup satu bagian.

### Contoh 3

**Masukan**
```text
5 3
# # #
 ^# #
 ## 
#   #
# ###
```

**Keluaran**
```text
2
```

### Contoh 4

**Masukan**
```text
7 10
# # # #
#     #
#  #   
   #  #
   #  #
   #^^#
#  ####
```

**Keluaran**
```text
4
```

**Penjelasan**

Air hanya dapat bergerak ke kiri, kanan, dan bawah. Oleh karena itu, tidak semua lubang menyebabkan air mengalir ke bagian dalam ruangan yang dapat mengakibatkan kerusakan melebihi batas toleransi Raja.

Pada kasus ini, hanya terdapat 4 lubang yang memenuhi kondisi damage lebih besar dari \(K=10\). Keempat lubang tersebut harus ditutup.

Salah satu kemungkinan kondisi ruangan setelah lubang-lubang tersebut ditutup adalah:

```text
#######
#     #
#  #  #
   #  #
   #  #
   #^^#
#  ####
```