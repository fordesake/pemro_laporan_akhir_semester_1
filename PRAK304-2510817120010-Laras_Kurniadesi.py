def kategori_ejaan_python(N):
    """Menentukan kategori ejaan bilangan cacah (0-99)."""
    
    print(f"Input: {N}")
    print("Output: ", end="")
    
    if N >= 100 or N < 0:
        print("Anda Menginput Melebihi Limit Bilangan")
    elif N == 0:
        print("Nol")
    elif 11 <= N <= 19:
        print("Belasan")
    elif 10 <= N <= 99:
        print("Puluhan")
    else:
        print("Satuan")
        
    print("-" * 20)

print("--- Program Kategori Ejaan Python ---")

kategori_ejaan_python(3)
kategori_ejaan_python(0)
kategori_ejaan_python(100)
kategori_ejaan_python(62)
kategori_ejaan_python(13)
kategori_ejaan_python(9) # Contoh tambahan untuk Satuan
kategori_ejaan_python(25) # Contoh tambahan untuk Puluhan