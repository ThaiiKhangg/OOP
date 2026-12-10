#include <iostream>
#include <string>
using namespace std;

class MauSac {
private:
    string tenMau;

public:
    MauSac(string tenMau = "Trang") : tenMau(tenMau) {}

    string layTenMau() const {
        return tenMau;
    }
};

class KieuVien {
private:
    string loaiVien;

public:
    KieuVien(string loaiVien = "Net lien") : loaiVien(loaiVien) {}

    string layLoaiVien() const {
        return loaiVien;
    }
};

class HinhHoc {
private:
    string tenHinh;
    MauSac mauSac;
    KieuVien kieuVien;

public:
    HinhHoc(string tenHinh, MauSac mauSac, KieuVien kieuVien)
        : tenHinh(tenHinh), mauSac(mauSac), kieuVien(kieuVien) {}

    void doiMau(MauSac mauMoi) {
        mauSac = mauMoi;
    }

    void doiVien(KieuVien vienMoi) {
        kieuVien = vienMoi;
    }

    void ve() const {
        cout << "Ve " << tenHinh
             << " - Mau " << mauSac.layTenMau()
             << " - Vien " << kieuVien.layLoaiVien() << "\n";
    }
};

int main() {
    cout << "Sinh vien: Pham Khang - MSSV: 25120351\n";

    HinhHoc h1("Hinh tron", MauSac("Do"), KieuVien("Net dut"));
    HinhHoc h2("Hinh vuong", MauSac("Xanh"), KieuVien("Net lien"));
    HinhHoc h3("Hinh tam giac", MauSac("Vang"), KieuVien("Net cham"));

    h1.ve();
    h2.ve();
    h3.ve();

    // Doi mau va kieu vien cua h1 ngay luc chay ma khong can tao doi tuong moi
    cout << "[Cap nhat h1 sang mau Tim va vien Net lien]\n";
    h1.doiMau(MauSac("Tim"));
    h1.doiVien(KieuVien("Net lien"));
    h1.ve();

    return 0;
}