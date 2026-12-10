#include <iostream>
#include <string>
using namespace std;

class HinhHoc {
public:
    virtual void ve() const = 0;
};

class HinhTron : public HinhHoc {
public:
    void ve() const override { cout << "Ve hinh tron"; }
};

class HinhVuong : public HinhHoc {
public:
    void ve() const override { cout << "Ve hinh vuong"; }
};

class HinhTronDo : public HinhTron {
public:
    void ve() const override {
        HinhTron::ve();
        cout << " - Mau do";
    }
};

class HinhVuongDo : public HinhVuong {
public:
    void ve() const override {
        HinhVuong::ve();
        cout << " - Mau do";
    }
};

class HinhTronDoVienDut : public HinhTronDo {
public:
    void ve() const override {
        HinhTronDo::ve();
        cout << " - Vien net dut\n";
    }
};

class HinhVuongDoVienDut : public HinhVuongDo {
public:
    void ve() const override {
        HinhVuongDo::ve();
        cout << " - Vien net dut\n";
    }
};

int main() {
    cout << "Sinh vien: Pham Khang - MSSV: 25120351\n";

    HinhTronDoVienDut h1;
    HinhVuongDoVienDut h2;

    h1.ve();
    h2.ve();
    cout << "Nhan xet: Moi chi co 2 to hop da phai viet toi 7 class!\n";

    return 0;
}