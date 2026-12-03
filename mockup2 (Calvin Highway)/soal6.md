# Perbaikan Jalan Pak Calvin

Pak Calvin sedang memperbaiki sebuah jalan yang terdiri dari $n$ segmen. Setiap segmen jalan ke-$i$ memiliki ketinggian sebesar $a_i$.

Untuk mempermudah pekerjaannya, Pak Calvin menggunakan sebuah forklift yang dapat memindahkan segmen-segmen jalan. Dalam satu operasi, Pak Calvin memilih dua indeks $i$ dan $j$ ($1 \leq i < j \leq n$), kemudian mengangkat segmen jalan ke-$j$ dan memindahkannya ke posisi $i$.

Selama segmen jalan tersebut dipindahkan ke arah belakang, satu unit beton akan jatuh dari segmen yang diangkat ke setiap segmen jalan yang dilewatinya. Setelah itu, segmen yang diangkat akan diletakkan pada posisi $i$.

Secara formal, subarray

$
[a_i,a_{i+1},\ldots,a_{j-1},a_j]
$

akan digantikan dengan

$
[a_j-(j-i),a_i+1,a_{i+1}+1,\ldots,a_{j-1}+1].
$

Suatu bagian jalan dikatakan *rata* apabila terdapat segmen-segmen jalan yang bersebelahan dengan ketinggian yang sama.

Pak Calvin dapat melakukan operasi sebanyak berapa pun, termasuk tidak melakukan operasi sama sekali.

Bantulah Pak Calvin menentukan **panjang maksimum bagian jalan yang dapat dibuat rata** setelah melakukan sejumlah operasi.

## Input

Baris pertama berisi sebuah bilangan bulat $t$ ($1 \leq t \leq 10^4$), yang menyatakan jumlah test case.

Untuk setiap test case:

- Baris pertama berisi sebuah bilangan bulat $n$ ($1 \leq n \leq 2 \cdot 10^5$), yang menyatakan jumlah segmen jalan.
- Baris kedua berisi $n$ bilangan bulat $a_1,a_2,\ldots,a_n$ ($n \leq a_i \leq 10^9$), yang menyatakan ketinggian awal setiap segmen jalan.

Dijamin bahwa jumlah $n$ dari seluruh test case tidak melebihi $2 \cdot 10^5$.

Dapat dibuktikan bahwa dengan batasan yang diberikan, ketinggian setiap segmen jalan akan selalu positif setelah operasi apa pun.

## Output

Untuk setiap test case, cetak satu bilangan bulat yang menyatakan panjang maksimum bagian jalan yang dapat dibuat rata.

## Contoh

**Input**
```text
8
5
5 5 5 9 8
6
6 6 6 6 6 6
5
5 6 7 8 9
5
9 7 12 10 12
4
4 7 5 8
7
14 9 14 12 8 11 12
5
1000000000 1000000000 1000000000 1000000000 1000000000
8
8 8 12 8 14 10 15 13
```

**Output**
```text
4
6
1
5
4
2
5
6
```

## Penjelasan Contoh

**Test case 1**

Pak Calvin dapat memindahkan segmen jalan pada posisi ke-4 ke posisi pertama:

$
[5,5,5,9,8]\rightarrow[6,6,6,6,8]
$

Dengan demikian, terdapat bagian jalan rata dengan panjang 4.

**Test case 4**

Pak Calvin dapat melakukan operasi berikut:

1. Memindahkan segmen pada posisi ke-3 ke posisi pertama:

$
[9,7,12,10,12]\rightarrow[10,10,8,10,12]
$

2. Memindahkan segmen pada posisi ke-4 ke posisi ke-3:

$
[10,10,8,10,12]\rightarrow[10,10,9,9,12]
$

3. Memindahkan segmen pada posisi ke-5 ke posisi ke-3:

$
[10,10,9,9,12]\rightarrow[10,10,10,10,10]
$

Dengan demikian, seluruh jalan dapat dibuat rata dengan panjang 5.

**Test case 5**

Pak Calvin dapat melakukan operasi berikut:

1. Memindahkan segmen pada posisi ke-2 ke posisi pertama:

$
[4,7,5,8]\rightarrow[6,5,5,8]
$

2. Memindahkan segmen pada posisi ke-4 ke posisi ke-2:

$
[6,5,5,8]\rightarrow[6,6,6,6]
$

Dengan demikian, seluruh jalan dapat dibuat rata dengan panjang 4.