#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Topping {
private:
    string ten;
    double gia;

public:
    Topping(string ten, double gia) : ten(ten), gia(gia) {}

    string layTen() const {
        return ten;
    }

    double layGia() const {
        return gia;
    }
};

class DoUong {
private:
    string ten;
    double gia;
    vector<Topping> dsTopping;

public:
    DoUong(string ten, double gia) : ten(ten), gia(gia) {}

    ~DoUong() = default;

    void themTopping(string ten, double gia) {
        dsTopping.push_back(Topping(ten, gia));
    }

    void xoaTopping(string tenCanXoa) {
        for (int i = 0; i < dsTopping.size(); i++) {
            if (dsTopping[i].layTen() == tenCanXoa) {
                dsTopping.erase(dsTopping.begin() + i);
                cout << "[Da xoa topping: "<< tenCanXoa <<"]\n";
                return;
            }
        }
        cout << "[Khong tim thay topping: "<< tenCanXoa <<"]\n";
    }

    double tinhTien() const {
        double tongTien = gia;
        for (int i = 0; i < dsTopping.size(); i++) {
            tongTien += dsTopping[i].layGia();
        }
        return tongTien;
    }

    void inHoaDon() const {
        cout << "Do uong: " << ten << " - Gia goc: " << gia << " VND\n";
        if (dsTopping.empty()) {
            cout << " (Khong them topping)\n";
        } else {
            for (int i = 0; i < dsTopping.size(); i++) {
                cout << "  + " << dsTopping[i].layTen()
                     << ": " << dsTopping[i].layGia() << " VND\n";
            }
        }
        cout << "=> THANH TIEN: " << tinhTien() << " VND\n";
    }
};

int main() {
    cout << "Sinh vien: Pham Khang - MSSV: 25120351\n";

    // 1 ly Matcha kem 3 loai topping
    DoUong lyMatcha("Matcha Latte", 35000);
    lyMatcha.themTopping("Tran chau", 5000);
    lyMatcha.themTopping("Banh flan", 8000);
    lyMatcha.themTopping("Sua dac", 4000);
    lyMatcha.inHoaDon();

    //bo bot Banh flan va them Tran chau
    cout << "Cap nhat don hang tai quay:\n";
    lyMatcha.xoaTopping("Banh flan");
    lyMatcha.themTopping("Tran chau", 5000);
    lyMatcha.inHoaDon();

    // Khach thu 2 goi Cafe chi them Sua
    DoUong lyCafe("Cafe Den", 20000);
    lyCafe.themTopping("Sua dac", 4000);
    lyCafe.inHoaDon();

    return 0;
}