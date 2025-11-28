ruangan = int(input("Tentukan jumlah ruangan: "))

print("Tentukan banyaknya zetsu putih yang dimasukkan pada setiap ruangan:")
zetsu = list(map(int, input().split()))

print("Jumlah zetsu putih setelah membelah diri pada setiap ruangan:")
for i in range(ruangan):
    print(zetsu[i] * (i + 1), end=" ")