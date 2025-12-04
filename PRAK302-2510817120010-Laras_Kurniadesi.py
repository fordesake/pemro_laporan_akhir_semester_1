def konversi_nilai_python(nilai):
    """Mengkonversi nilai angka menjadi grade huruf berdasarkan tabel yang diberikan."""
    
    if nilai >= 80:
        grade = 'A'
    elif nilai >= 70:
        grade = 'B'
    elif nilai >= 60:
        grade = 'C'
    elif nilai >= 50:
        grade = 'D'
    else:
        grade = 'E'
        
    print(f"Input: {nilai} -> Output: {grade}")
    return grade

print("--- Program Konversi Nilai Python ---")

print("")
konversi_nilai_python(50) 
konversi_nilai_python(75) 
konversi_nilai_python(68) 
konversi_nilai_python(98) 
konversi_nilai_python(49) 

print("\n(Input dari pengguna)")
try:
    nilai_input = int(input("Masukkan nilai angka (0-100): "))
    konversi_nilai_python(nilai_input)
except ValueError:
    print("Input tidak valid. Harap masukkan angka bulat.")