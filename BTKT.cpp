#include <iostream>
#include <vector>
#include <string>

using namespace std;

/* =======================
   LỚP EMPLOYEE
   ======================= */
class Employee {
private:
    int id;
    string name;
    float salary;

public:
    // Constructor không tham số
    Employee() {
        id = 0;
        name = "";
        salary = 0;
    }

    // Constructor có tham số
    Employee(int id, string name, float salary) {
        this->id = id;
        this->name = name;
        this->salary = salary;
    }

    // Nhập thông tin (id truyền từ ngoài)
    void input(int id) {
        this->id = id;
        cout << "Nhap ten nhan vien: ";
        cin.ignore();
        getline(cin, name);
        cout << "Nhap luong: ";
        cin >> salary;
    }

    // Hiển thị thông tin
    void printInfo() {
        cout << "ID: " << id
             << " - Ten: " << name
             << " - Luong: " << salary << endl;
    }

    // Getter ID
    int getId() {
        return id;
    }

    // Setter lương
    void setSalary(float salary) {
        this->salary = salary;
    }
};

/* =======================
   LỚP EMPLOYEE MANAGER
   ======================= */
class EmployeeManager {
private:
    vector<Employee> list;
    int nextId;

public:
    // Constructor
    EmployeeManager() {
        nextId = 3001;
    }

    // Thêm nhân viên
    void addEmployee() {
        Employee emp;
        emp.input(nextId);
        list.push_back(emp);
        cout << "Them nhan vien thanh cong! ID = " << nextId << endl;
        nextId++;
    }

    // Hiển thị danh sách
    void showAll() {
        if (list.empty()) {
            cout << "Danh sach nhan vien rong!" << endl;
            return;
        }

        for (Employee &e : list) {
            e.printInfo();
        }
    }

    // Cập nhật lương theo ID
    void updateSalaryById() {
        int id;
        cout << "Nhap ma nhan vien can cap nhat: ";
        cin >> id;

        for (Employee &e : list) {
            if (e.getId() == id) {
                float newSalary;
                cout << "Nhap luong moi: ";
                cin >> newSalary;
                e.setSalary(newSalary);
                cout << "Cap nhat luong thanh cong!" << endl;
                return;
            }
        }

        cout << "Khong tim thay nhan vien co ID = " << id << endl;
    }

    // Xóa nhân viên theo ID
    void deleteById() {
        int id;
        cout << "Nhap ma nhan vien can xoa: ";
        cin >> id;

        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == id) {
                list.erase(list.begin() + i);
                cout << "Xoa nhan vien thanh cong!" << endl;
                return;
            }
        }

        cout << "Khong tim thay nhan vien co ID = " << id << endl;
    }

    // Menu chức năng
    void menu() {
        int choice;
        do {
            cout << "\n----- MENU -----\n";
            cout << "1. Them nhan vien\n";
            cout << "2. Hien thi danh sach\n";
            cout << "3. Cap nhat luong\n";
            cout << "4. Xoa nhan vien\n";
            cout << "5. Thoat\n";
            cout << "----------------\n";
            cout << "Lua chon: ";
            cin >> choice;

            switch (choice) {
                case 1:
                    addEmployee();
                    break;
                case 2:
                    showAll();
                    break;
                case 3:
                    updateSalaryById();
                    break;
                case 4:
                    deleteById();
                    break;
                case 5:
                    cout << "Thoat chuong trinh!" << endl;
                    break;
                default:
                    cout << "Lua chon khong hop le! Vui long nhap lai.\n";
            }
        } while (choice != 5);
    }
};

/* =======================
   HÀM MAIN
   ======================= */
int main() {
    EmployeeManager manager;
    manager.menu();
    return 0;
}
