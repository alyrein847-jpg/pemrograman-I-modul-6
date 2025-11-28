ordo = int(input("Tentukan ordo matriks: "))

print("Masukkan isi matriks A:")
A = []
for i in range(ordo):
    baris = list(map(int, input().split()))
    A.append(baris)

print("Masukkan isi matriks B:")
B = []
for i in range(ordo):
    baris = list(map(int, input().split()))
    B.append(baris)

hasil = [[0] * ordo for _ in range(ordo)]

for i in range(ordo):
    for j in range(ordo):
        for k in range(ordo):
            hasil[i][j] += A[i][k] * B[k][j]

print("Matriks AXB")
for i in range(ordo):
    for j in range(ordo):
        print(hasil[i][j], end=" ")
    print()