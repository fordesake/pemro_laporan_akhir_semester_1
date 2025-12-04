def konversi_detik_python(total_detik):
    """Mengkonversi total detik menjadi format jam:menit:detik."""
    
    print(f"Input: {total_detik}")
    print("Output: ", end="")
    
    DETIK_PER_HARI = 86400
    hari = total_detik // DETIK_PER_HARI
    
    sisa_detik = total_detik % DETIK_PER_HARI
    
    jam_total = sisa_detik // 3600
    menit = (sisa_detik % 3600) // 60
    detik = sisa_detik % 60
    
    if hari > 0:
        print(f"{hari} hari {jam_total:02d}:{menit:02d}:{detik:02d}")
    else:
        jam_display = total_detik // 3600
        menit_display = (total_detik % 3600) // 60
        detik_display = total_detik % 60
        print(f"{jam_display:02d}:{menit_display:02d}:{detik_display:02d}")

print("--- Program Konversi Detik Python ---")
konversi_detik_python(3600)  # 01:00:00
konversi_detik_python(1432)  # 00:23:52
konversi_detik_python(8453)  # 02:20:53
konversi_detik_python(21542) # 05:59:02
konversi_detik_python(125478) # 1 hari 10:51:18