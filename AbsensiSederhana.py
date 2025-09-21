# Program Absensi Sederhana Menggunakan Python

import datetime

# Fungsi untuk menampilkan menu
def menu():
    print("\n=== SISTEM ABSENSI ===")
    print("1. Tambah Absensi")
    print("2. Lihat Daftar Absensi")
    print("3. Keluar")

# Fungsi untuk tambah absensi
def tambah_absensi():
    nama = input("Masukkan nama: ")
    status = input("Masukkan status (Hadir/Alpa/Izin/Sakit): ").capitalize()
    tanggal = datetime.date.today()

    with open("absensi.txt", "a") as file:
        file.write(f"{tanggal} - {nama} - {status}\n")

    print(f"Absensi {nama} berhasil dicatat.")

# Fungsi untuk lihat absensi
def lihat_absensi():
    print("\n=== Daftar Absensi ===")
    try:
        with open("absensi.txt", "r") as file:
            data = file.readlines()
            if not data:
                print("Belum ada data absensi.")
            else:
                for i, line in enumerate(data, 1):
                    print(f"{i}. {line.strip()}")
    except FileNotFoundError:
        print("Belum ada data absensi.")

# Program utama
while True:
    menu()
    pilihan = input("Pilih menu: ")

    if pilihan == "1":
        tambah_absensi()
    elif pilihan == "2":
        lihat_absensi()
    elif pilihan == "3":
        print("Program selesai. Terima kasih.")
        break
    else:
        print("Pilihan tidak valid, coba lagi.")
