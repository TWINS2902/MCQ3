# Zetifinity

Pak Calvin melihat seekor kucing bernama Zeta yang sedang asyik bermain kerikil.

Zeta sedang menyusun sebuah rangkaian yang terdiri dari $N$ petak. Setiap petak sudah berisi sejumlah kerikil. Banyaknya kerikil pada petak ke-$i$ dinyatakan sebagai $A_i$.

Karena sangat menyukai kerikil, Zeta ingin terus menambahkan kerikil ke rangkaian petaknya. Namun, Zeta memiliki aturan khusus dalam melakukan penambahan kerikil.

Dalam satu operasi, Zeta dapat melakukan langkah berikut:

1. Memilih sebuah indeks $i$ dengan $1 \leq i \leq N$ dan $A_i \leq N$.
2. Menambahkan sebanyak $A_i$ kerikil ke petak ke-$A_i$.

Zeta boleh melakukan operasi tersebut berkali-kali.

Jika jumlah total kerikil yang dapat ditambahkan tidak terbatas, maka kondisi tersebut disebut **"Zetifinity"**. Sebaliknya, jika jumlah total kerikil yang dapat ditambahkan terbatas, kondisi tersebut disebut **"Zetossible"**.

Bantulah Pak Calvin menentukan kondisi yang akan terjadi!

## Input

Input terdiri dari dua baris:

- Baris pertama berisi sebuah bilangan bulat $N$, yaitu jumlah petak.
- Baris kedua berisi $N$ bilangan bulat $A_1,A_2,\ldots,A_N$, yaitu banyaknya kerikil pada setiap petak.

## Constraint

- $1 \leq N \leq 200000$
- $1 \leq A_i \leq 10^9$

## Output

Keluarkan satu baris berisi kata `Zetifinity` jika jumlah total kerikil yang dapat ditambahkan tidak terbatas atau `Zetossible` jika jumlah total kerikil yang dapat ditambahkan terbatas.

Output bebas dan tidak wajib mengikuti kapital seperti diatas `Zetifinity` = `ZETIFINITY` = `zetifinity`.

## Contoh Masukan dan Keluaran

### Contoh 1

**Masukan**
```text
1
1
```

**Keluaran**
```text
Zetossible
```

**Penjelasan**

Awalnya, hanya terdapat satu petak dengan 1 kerikil.

Zeta dapat memilih indeks $i=1$, karena $A_1=1\leq N$. Kemudian, Zeta menambahkan 1 kerikil ke petak pertama sehingga jumlah kerikilnya menjadi 2.

Setelah operasi tersebut, Zeta tidak dapat melakukan operasi lagi karena $A_1=2>N$.

Dengan demikian, jumlah total kerikil yang dapat ditambahkan terbatas dan jawabannya adalah `Zetossible`.

### Contoh 2


**Masukan**
```text
2
2323 1
```

**Keluaran**
```text
Zetifinity
```

**Penjelasan**

Zeta dapat memilih indeks $i=2$, karena $A_2=1\leq N$. Kemudian, Zeta menambahkan 1 kerikil ke petak ke-$A_2$ yaitu petak-1, sehingga jumlah kerikil pada petak pertama bertambah dari 2323 menjadi 2324.

Setelah operasi tersebut, Zeta masih dapat memilih indeks $i=2$ karena nilai $A_2$ tetap 1 dan masih memenuhi syarat $A_2\leq N$.

Zeta dapat terus melakukan operasi yang sama tanpa batas karena setiap operasi hanya mengubah jumlah kerikil pada petak pertama, sedangkan nilai $A_2$ selalu tetap 1.

Dengan demikian, jumlah total kerikil yang dapat ditambahkan tidak terbatas dan jawabannya adalah Zetifinity.