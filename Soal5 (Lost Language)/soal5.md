# Lost Language of Calvinia

Pak Calvin lagi berjalan ke reruntuhan kuno dan melihat tulisan kuno yang berbunyi: 
Dalam kajian teori informasi dan pemrosesan sinyal digital, representasi suatu informasi sering kali dimodelkan sebagai sebuah barisan simbol yang berasal dari suatu alfabet hingga. Setiap simbol yang muncul dalam barisan tersebut merepresentasikan suatu elemen observasi yang memiliki karakteristik distribusi tertentu. Karakteristik ini dapat dianalisis melalui pendekatan statistika diskrit untuk memperoleh gambaran mengenai kecenderungan kemunculan masing-masing simbol terhadap keseluruhan populasi observasi.

Misalkan terdapat suatu barisan simbol $S$ dengan panjang $N$, yang didefinisikan sebagai:

$$
S = (S_1, S_2, S_3, \ldots, S_N)
$$

dengan setiap elemen $S_i$ merupakan anggota dari suatu himpunan alfabet hingga $\mathcal{A}$. Selanjutnya, didefinisikan himpunan $\Sigma$ sebagai himpunan seluruh simbol unik yang benar-benar muncul dalam barisan $S$, sehingga:

$$
\Sigma = {c \mid c = S_i,\ 1 \leq i \leq N}
$$

Berdasarkan konstruksi tersebut, setiap simbol $c \in \Sigma$ memiliki suatu nilai representasi yang menunjukkan tingkat kemunculannya relatif terhadap keseluruhan elemen observasi. Untuk memperoleh nilai tersebut, digunakan pendekatan distribusi probabilitas empiris (empirical probability distribution).

Distribusi probabilitas empiris dari suatu simbol $c$ didefinisikan melalui fungsi:

$$
P(c) = \frac{1}{N}\sum_{i=1}^{N}
\mathbf{1}(S_i = c)
$$

dengan $\mathbf{1}(\cdot)$ merupakan fungsi indikator yang memenuhi:

$$
\mathbf{1}(S_i=c)=
\begin{cases}
1, & \text{jika } S_i=c \\
0, & \text{jika } S_i\neq c
\end{cases}
$$

Dengan demikian, nilai $P(c)$ merepresentasikan proporsi kemunculan suatu simbol terhadap seluruh elemen dalam barisan. Karena setiap elemen observasi hanya dapat diklasifikasikan ke dalam tepat satu kategori simbol, distribusi tersebut memenuhi sifat normalisasi probabilitas:

$$
\sum_{c \in \Sigma} P(c)=1
$$

Sifat normalisasi tersebut merupakan salah satu karakteristik fundamental dari distribusi probabilitas diskrit, yang menjamin bahwa keseluruhan probabilitas dari seluruh kemungkinan simbol yang teramati memiliki total nilai sebesar satu.

Namun, dalam implementasi sistem komunikasi digital, representasi probabilitas dalam bentuk bilangan pecahan sering kali kurang intuitif untuk keperluan interpretasi maupun pelaporan. Oleh karena itu, diperlukan suatu transformasi skala dari domain probabilitas menuju domain persentase.

Transformasi tersebut didefinisikan sebagai fungsi pemetaan:

$$
F:\Sigma \rightarrow \mathbb{R}
$$

dengan:

$$
F(c)=100\cdot P(c)
$$

atau secara ekuivalen:

$$
F(c)=
\frac{100}{N}
\sum_{i=1}^{N}\mathbf{1}(S_i=c)
$$

Nilai $F(c)$ selanjutnya merepresentasikan kontribusi relatif suatu simbol terhadap keseluruhan komposisi barisan dalam satuan persentase.

Untuk menjaga konsistensi representasi numerik serta menghindari ketidakteraturan akibat presisi komputasi, setiap nilai $F(c)$ harus direpresentasikan menggunakan tepat dua angka di belakang tanda desimal (fixed-point decimal representation).

Pak Calvin mulai memahami tulisan dan meminta bantuan kalian untuk membuatkan program yang menentukan seluruh simbol unik yang terdapat dalam barisan, menghitung nilai distribusi probabilitas masing-masing simbol, melakukan transformasi ke dalam representasi persentase.

## Format Masukkan

- Baris pertama berisi sebuah bilangan bulat $N$ yang menyatakan panjang barisan simbol $S$ dalam satuan karakter Unicode.

- Baris kedua berisi sebuah barisan simbol $S$ yang terdiri dari tepat $N$ karakter Unicode dan dikodekan menggunakan UTF-8.

## Format Keluaran

Untuk setiap karakter unik $c$ yang terdapat dalam barisan $S$, cetak satu baris dengan format:

$c:F(c)%$

dengan:
- $c$ merupakan karakter Unicode yang sedang dianalisis.
- $F(c)$ merupakan persentase kemunculan karakter tersebut terhadap keseluruhan panjang barisan.
- Nilai persentase harus ditampilkan dengan tepat dua angka di belakang koma.
- Urutan $c:F(c)%$ bebas dan tidak wajib berurut.

## Constraint

- $1 \leq N \leq 100$.

- Barisan $S$ merupakan string UTF-8 yang valid.

- Setiap karakter dalam $S$ merupakan Unicode code point yang valid.