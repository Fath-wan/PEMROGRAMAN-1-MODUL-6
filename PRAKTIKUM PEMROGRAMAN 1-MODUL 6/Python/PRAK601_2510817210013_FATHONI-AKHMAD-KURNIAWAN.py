baris, kolom = map(int, input().split())
data = list(map(int, input().split()))

idx = 0
for i in range(baris):
    row = data[idx:idx+kolom]
    print(*row)
    idx += kolom
