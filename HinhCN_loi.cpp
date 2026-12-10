#include <iostream>
using namespace std;

class HinhChuNhat {
protected:
    double chieuRong;
    double chieuCao;

public:
    HinhChuNhat(double r = 0, double c = 0) : chieuRong(r), chieuCao(c) {}

    virtual void datChieuRong(double r) {
        chieuRong = r;
    }

    virtual void datChieuCao(double c) {
        chieuCao = c;
    }

    double tinhDienTich() const {
        return chieuRong * chieuCao;
    }
};

class HinhVuong : public HinhChuNhat {
public:
    HinhVuong(double canh = 0) : HinhChuNhat(canh, canh) {}

    void datChieuRong(double r) override {
        chieuRong = r;
        chieuCao = r;
    }

    void datChieuCao(double c) override {
        chieuRong = c;
        chieuCao = c;
    }
};

void kiemTraDienTich(HinhChuNhat& hcn) {
    hcn.datChieuRong(5);
    hcn.datChieuCao(4);
    cout << "Dien tich ky vong: 20 | Dien tich thuc te: " << hcn.tinhDienTich() << "\n";
}

int main() {
    cout << "Sinh vien: Pham Khang - MSSV: 25120351\n";

    HinhChuNhat hcn;
    HinhVuong hv;

    cout << "1. Truyen HinhChuNhat: ";
    kiemTraDienTich(hcn);

    cout << "2. Truyen HinhVuong (vi pham LSP): ";
    kiemTraDienTich(hv);

    return 0;
}