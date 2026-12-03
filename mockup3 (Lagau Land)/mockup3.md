# Lagau Land

Di kota Hapsad, terdapat istilah unik yang disebut **"Lagau"**. Istilah ini digunakan untuk menggambarkan seseorang yang memiliki dua kondisi sekaligus:

1. Memiliki masa lalu yang berat, direpresentasikan dengan nilai $K$.
2. Tidak memiliki uang, direpresentasikan dengan nilai $T$.

Pak Calvin ingin membantu warga mendeteksi kondisi Lagau menggunakan sebuah alat pendeteksi. Namun, alat tersebut memiliki batas toleransi yang ditentukan oleh dua parameter, yaitu $E$ dan $Q$.

Seseorang akan terdeteksi sebagai **"Lagau"** apabila nilai $K$ dan $T$ keduanya berada dalam rentang $[Q-E, Q]$, termasuk kedua batasnya.

Bantulah Pak Calvin menentukan apakah seseorang terdeteksi sebagai "Lagau" atau tidak.

## Input Format

Input terdiri dari tiga baris:

- Baris pertama berisi dua bilangan bulat $K$ dan $T$, yang masing-masing menyatakan tingkat beratnya masa lalu dan kondisi keuangan seseorang.
- Baris kedua berisi sebuah bilangan bulat $E$, yaitu batas toleransi alat pendeteksi.
- Baris ketiga berisi sebuah bilangan bulat $Q$, yaitu ambang batas alat pendeteksi.

## Output Format

Cetak `Lagau` apabila kedua nilai $K$ dan $T$ berada dalam rentang $[Q-E, Q]$. Jika tidak, cetak `Tidak Lagau`.

## Constraints

$
1 \leq K,T,E,Q \leq 2 \times 10^9
$

## Contoh Masukkan

### Contoh 1

**Input** 
```text
10 15
5
12
```

**Output** 
Tidak Lagau

**Explanation**


### Contoh 2

**Input** 
```text
10 11
5
12
```

**Output** 
Lagau

**Explanation**


