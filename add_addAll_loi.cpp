#include <iostream>
#include <vector>
using namespace std;

class DanhSachSo {
protected:
    vector<int> mang;

public:
    virtual void them(int x) {
        mang.push_back(x);
    }

    
    virtual void themNhieu(vector<int> ds) {
        for (int i = 0; i < ds.size(); i++) {
            them(ds[i]);
        }
    }

    int layKichThuoc() const {
        return mang.size();
    }

    void inDanhSach() const {
        for (int i = 0; i < mang.size(); i++) {
            cout << mang[i] << " ";
        }
        cout << "\n";
    }
};

class DanhSachDemSo : public DanhSachSo {
private:
    int soLuongDaThem = 0;

public:
    void them(int x) override {
        soLuongDaThem++;
        DanhSachSo::them(x);
    }

    void themNhieu(vector<int> ds) override {
        soLuongDaThem += ds.size();
        DanhSachSo::themNhieu(ds);
    }

    int laySoLuongDaThem() const {
        return soLuongDaThem;
    }
};

int main() {
    cout << "Sinh vien: Pham Khang - MSSV: 25120351\n";
    DanhSachDemSo ds;

    ds.themNhieu({10, 20, 30});

    cout << "Cac phan tu trong mang: ";
    ds.inDanhSach();
    cout << "Ky vong so luong da them: 3\n";
    cout << "Thuc te dem duoc: " << ds.laySoLuongDaThem() << " -> SAI!\n";

    return 0;
}