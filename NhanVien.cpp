#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class HinhThucLuong {
private:
    string loai;
    double luongCoBan;
    int soGioLam;
    double luongMoiGio;

public:
    HinhThucLuong(double luongCoBan = 0)
        : loai("Toan thoi gian"), luongCoBan(luongCoBan), soGioLam(0), luongMoiGio(0) {}

    HinhThucLuong(int soGioLam, double luongMoiGio)
        : loai("Ban thoi gian"), luongCoBan(0), soGioLam(soGioLam), luongMoiGio(luongMoiGio) {}

    string layLoai() const {
        return loai;
    }

    double tinhLuong() const {
        if (loai == "Toan thoi gian") {
            return luongCoBan;
        }
        return soGioLam * luongMoiGio;
    }
};

class NhanVien {
private:
    string maNV;
    string hoTen;
    string chucVu;
    HinhThucLuong hinhThucLuong; // co 1 loai hinh thuc luong

public:
    NhanVien(string maNV, string hoTen, string chucVu, HinhThucLuong hinhThucLuong)
        : maNV(maNV), hoTen(hoTen), chucVu(chucVu), hinhThucLuong(hinhThucLuong) {}

    void doiHinhThucLuong(HinhThucLuong hinhThucMoi) {
        hinhThucLuong = hinhThucMoi;
        cout << "[Cap nhat hop dong cho " << hoTen << " -> " << hinhThucLuong.layLoai() << "]\n";
    }

    double tinhLuong() const {
        return hinhThucLuong.tinhLuong();
    }

    void inThongTin() const {
        cout << "Ma NV: " << maNV << " | Ho ten: " << hoTen << "\n";
        cout << "  + Chuc vu: " << chucVu << "\n";
        cout << "  + Hinh thuc: " << hinhThucLuong.layLoai() << "\n";
        cout << "  + Luong nhan duoc: " << tinhLuong() << " VND\n";
    }
};

int main() {
    cout << fixed << setprecision(0);
    cout << "Sinh vien: Pham Khang - MSSV: 25120351\n";

    // nhan vien 1: lap trinh vien lam 80 gio, 100.000 VND/gio
    NhanVien nv1("NV01", "Tran Minh Tuan", "Lap trinh vien", HinhThucLuong(80, 100000));
    nv1.inThongTin();

    // nhan luon nhan vien 1, chuyen hinh thuc luong trong luc chay
    cout << "Thay doi hinh thuc lam viec:\n";
    nv1.doiHinhThucLuong(HinhThucLuong(15000000));
    nv1.inThongTin();

    // nhan vien 2: kiem thu vien toan thoi gian
    NhanVien nv2("NV02", "Le Thu Ha", "Kiem thu vien", HinhThucLuong(12000000));
    nv2.inThongTin();

    return 0;
}