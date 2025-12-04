def cek_bilangan():
    """Menerima bilangan bulat dan mencetak apakah itu positif, negatif, atau nol."""
    print("--- Program Pengecekan Bilangan Python ---")
    
    try:
        N = int(input("Masukkan sebuah bilangan bulat N: "))
        
        print(f"\nInput: {N}")
        print("Output: ", end="")

        if N > 0:
            print("positif")
        elif N < 0:
            print("negatif")
        else:
            print("nol")

    except ValueError:
        print("\nInput tidak valid. Harap masukkan bilangan bulat.")

cek_bilangan()

# Contoh input seperti di soal:
# print("\nContoh dari soal:")
# cek_bilangan_hardcode(50)
# cek_bilangan_hardcode(-3000)
# cek_bilangan_hardcode(0)