kode = input().rstrip("\n")
pesan = input().rstrip("\n")

if len(kode) != len(pesan):
    print("Panjang kalimat berbeda, pesan palsu")
else:
    hasil = []
    star = 0
    hash_ = 0

    for k, p in zip(kode, pesan):
        if k == p:
            hasil.append('*')
            star += 1
        else:
            hasil.append('#')
            hash_ += 1

    print("".join(hasil))
    print("* =", star)
    print("# =", hash_)

    if star >= hash_:
        print("Pesan Asli")
    else:
        print("Pesan Palsu")
