#include <iostream>
#include <string>
using namespace std;

class DongCo {
private:
    string loai;
    string nhienLieu;

public:
    DongCo(string loai = "", string nhienLieu = "")
        : loai(loai), nhienLieu(nhienLieu) {}

    string layLoai() const {
        return loai;
    }

    string layNhienLieu() const {
        return nhienLieu;
    }
};

class PhuongTien {
private:
    string tenXe;
    string bienSo;
    DongCo dongCo; // co 1 dong co

public:
    PhuongTien(string tenXe = "", string bienSo = "", DongCo dongCo = DongCo())
        : tenXe(tenXe), bienSo(bienSo), dongCo(dongCo) {}

    string layTenXe() const {
        return tenXe;
    }

    string layBienSo() const {
        return bienSo;
    }

    DongCo layDongCo() const {
        return dongCo;
    }
};

class ChuyenVanChuyen {
private:
    string maChuyen;
    string tuyenDuong;
    PhuongTien xeHienTai; // co 1 phuong tien

public:
    ChuyenVanChuyen(string maChuyen, string tuyenDuong, PhuongTien xeBanDau)
        : maChuyen(maChuyen), tuyenDuong(tuyenDuong), xeHienTai(xeBanDau) {}

    void doiXe(PhuongTien xeMoi) {
        xeHienTai = xeMoi;
        cout << "[Da doi sang xe: " << xeHienTai.layTenXe()
             << " - Bien so: " << xeHienTai.layBienSo() << "]\n";
    }

    void inThongTin() const {
        cout << "Chuyen: " << maChuyen << " | Tuyen: " << tuyenDuong << "\n";
        cout << "  + Phuong tien: " << xeHienTai.layTenXe()
             << " (" << xeHienTai.layBienSo() << ")\n";
        cout << "  + Loai xe: " << xeHienTai.layDongCo().layLoai()
             << " - Nhien lieu: " << xeHienTai.layDongCo().layNhienLieu() << "\n";
    }
};

int main() {
    cout << "Sinh vien: Pham Khang - MSSV: 25120351\n";

    // Khoi tao xe
    PhuongTien xe1("Toyota Hilux", "51C-123.45", DongCo("Xe xang", "Xang RON95"));
    PhuongTien xe2("VinFast VF8", "51K-678.90", DongCo("Xe dien", "Pin Lithium"));

    // Chon xe1 
    ChuyenVanChuyen chuyen1("CV01", "TP.HCM - Binh Duong", xe1);
    chuyen1.inThongTin();

    // Thay doi sang xe2 khi dang van chuyen
    cout << "Doi xe trong qua trinh van chuyen:\n";
    chuyen1.doiXe(xe2);
    chuyen1.inThongTin();

    return 0;
}