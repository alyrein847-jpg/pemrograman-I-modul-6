n1, n2 = map(int, input("Masukkan n1 dan n2: ").split())

if n1 != n2:
    print("Jumlah tidak sama")
    exit()

pertama = list(map(int, input("Masukkan nilai baris pertama: ").split()))

kedua = list(map(int, input("Masukkan nilai baris kedua: ").split()))

print("Hasil baris pertama dikali baris kedua adalah:")
for i in range(n1):
    print(pertama[i] * kedua[i], end=" ")