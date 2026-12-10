#include <iostream>
using namespace std;

class HinhChuNhat {
private:
    double chieuRong;
    double chieuCao;

public:
    HinhChuNhat(double r = 0, double c = 0) : chieuRong(r), chieuCao(c) {}

    void datChieuRong(double r) {
        chieuRong = r;
    }

    void datChieuCao(double c) {
        chieuCao = c;
    }

    double tinhDienTich() const {
        return chieuRong * chieuCao;
    }
};

class HinhVuong {
private:
    HinhChuNhat hinhNen;

public:
    HinhVuong(double canh = 0) : hinhNen(canh, canh) {}

    void datCanh(double canh) {
        hinhNen.datChieuRong(canh);
        hinhNen.datChieuCao(canh);
    }

    double tinhDienTich() const {
        return hinhNen.tinhDienTich();
    }
};

int main() {
    cout << "Sinh vien: Pham Khang - MSSV: 25120351\n";

    HinhChuNhat hcn;
    hcn.datChieuRong(5);
    hcn.datChieuCao(4);
    cout << "Dien tich HinhChuNhat (5x4): " << hcn.tinhDienTich() << "\n";

    HinhVuong hv;
    hv.datCanh(5);
    cout << "Dien tich HinhVuong (canh 5): " << hv.tinhDienTich() << "\n";

    return 0;
}