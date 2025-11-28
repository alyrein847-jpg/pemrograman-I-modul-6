baris, kolom = map(int, input("Masukkan jumlah baris dan kolom: ").split())

print("Masukkan angka yang ada di dalam matriks : ")
matrix = list(map(int, input().split()))

print("Matriks yang dihasilkan adalah:")
index = 0
for i in range(baris):
    for j in range(kolom):
        print(matrix[index], end=" ")
        index += 1
    print()