# Keju Pak Calvin

Pak Calvin sedang berjalan dan melihat sebuah tong yang tergantung di tengah jalan. Di dalam tong tersebut terdapat $N$ buah keju yang memiliki waktu fermentasi berbeda-beda.

Pak Calvin ingin mengambil dan memakan seluruh keju yang ada di dalam tong. Namun, beliau ingin memakan keju tersebut dengan cara yang baik.

Cara memakan keju dianggap **tidak baik** apabila terdapat indeks $1 \leq i \leq N-4$ yang memenuhi salah satu kondisi berikut:

- $t_i < t_{i+1} < t_{i+2} < t_{i+3} < t_{i+4}$
- $t_i > t_{i+1} > t_{i+2} > t_{i+3} > t_{i+4}$

Sebaliknya, cara memakan keju dianggap **baik** apabila tidak terdapat urutan yang memenuhi kedua kondisi tersebut.

Untuk mengambil keju dari dalam tong, Pak Calvin hanya dapat mengambil keju dari dua sisi:

- **A (Atas):** Mengambil keju yang berada paling atas dari tong.
- **B (Bawah):** Mengambil keju yang berada paling bawah dari tong.

Setiap kali mengambil keju, Pak Calvin harus memilih salah satu dari kedua sisi tersebut. Keju yang diambil akan langsung dimakan yang dimakan.

Bantulah Pak Calvin menentukan urutan pengambilan keju agar seluruh keju dapat dimakan dengan cara yang baik!

Dijamin selalu terdapat setidaknya satu urutan pengambilan yang menghasilkan cara memakan keju yang baik.

## Format Masukan

- Baris pertama berisi sebuah bilangan bulat $N$, yaitu jumlah keju di dalam tong.
- Baris kedua berisi $N$ bilangan bulat $t_1,t_2,\ldots,t_N$, yang menyatakan waktu fermentasi masing-masing keju. Dimana $t_N$ adalah bagian atas tong dan $t_1$ adalah bagian bawah tong.

Dijamin bahwa seluruh nilai $t_i$ berbeda dan merupakan permutasi dari bilangan $1$ sampai $N$.

Dipastikan $N$ tidak melebihi $200,000$ dan mulai dari 5

## Format Keluaran

Untuk setiap kasus uji, keluarkan sebuah string $S$ sepanjang $N$ karakter.

Untuk setiap posisi $1 \leq i \leq N$:

- `A` berarti Pak Calvin mengambil keju yang berada paling atas dari tong.
- `B` berarti Pak Calvin mengambil keju yang berada paling bawah dari tong.

String tersebut harus menunjukkan urutan pengambilan keju yang menghasilkan cara memakan keju yang baik.

Apabila terdapat lebih dari satu jawaban, keluarkan salah satu di antaranya.

## Contoh Masukan dan Keluaran

### Contoh 1

**Masukan**
7
1 2 3 4 5 6 7

**Keluaran**
AAABBBB

**Penjelasan**
Pengambilan AAABBBB akan menghasilkan urutan $7 6 5 1 2 3 4$ urutan tersebut merupakan cara memakan keju yang baik karena tidak terdapat syarat.

Urutan keju:
$
7 < 6 < 5 > 1 > 2 > 3 > 4
$

Dapat dilihat urutan makan tidak memenuhi kriteria cara makan yang buruk.