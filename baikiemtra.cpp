#include <iostream>
#include <vector>
#include <string>
#include <limits>
using namespace std;

// ======================= CLASS EMPLOYEE =======================
class Employee {
private:
    int id;
    string name;
    float salary;

public:
    Employee() {
        id = 0;
        name = "";
        salary = 0;
    }

    Employee(int id, string name, float salary) {
        this->id = id;
        this->name = name;
        this->salary = salary;
    }

    void input(int id) {
        this->id = id;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Nhap ten nhan vien: ";
        getline(cin, name);
        cout << "Nhap luong nhan vien: ";
        cin >> salary;
    }

    void printInfo() {
        cout << "ID: " << id
             << " - Ten: " << name
             << " - Luong: " << salary << endl;
    }

    int getId() {
        return id;
    }

    void setSalary(float salary) {
        this->salary = salary;
    }
};

// ======================= CLASS EMPLOYEE MANAGER =======================
class EmployeeManager {
private:
    vector<Employee> list;
    int nextId;

public:
    EmployeeManager() {
        nextId = 3001;
    }

    void addEmployee() {
        Employee emp;
        emp.input(nextId);
        list.push_back(emp);
        nextId++;
    }

    void showAll() {
        if (list.empty()) {
            cout << "Danh sach nhan vien rong!" << endl;
            return;
        }
        for (size_t i = 0; i < list.size(); i++) {
            list[i].printInfo();
        }
    }

    void updateSalaryById() {
        int id;
        cout << "Nhap ID nhan vien can cap nhat luong: ";
        cin >> id;

        for (size_t i = 0; i < list.size(); i++) {
            if (list[i].getId() == id) {
                float newSalary;
                cout << "Nhap luong moi: ";
                cin >> newSalary;
                list[i].setSalary(newSalary);
                cout << "Cap nhat luong thanh cong!" << endl;
                return;
            }
        }
        cout << "Khong tim thay nhan vien!" << endl;
    }

    void deleteById() {
        int id;
        cout << "Nhap ID nhan vien can xoa: ";
        cin >> id;

        for (vector<Employee>::iterator it = list.begin(); it != list.end(); ++it) {
            if (it->getId() == id) {
                list.erase(it);
                cout << "Xoa nhan vien thanh cong!" << endl;
                return;
            }
        }
        cout << "Khong tim thay nhan vien!" << endl;
    }

    void menu() {
        int choice;
        do {
            cout << "----- MENU -----" << endl;
            cout << "1. Them nhan vien" << endl;
            cout << "2. Hien thi danh sach" << endl;
            cout << "3. Cap nhat luong" << endl;
            cout << "4. Xoa nhan vien" << endl;
            cout << "5. Thoat" << endl;
            cout << "----------------" << endl;
            cout << "Nhap lua chon: ";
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
                    cout << "Thoat chuong trinh." << endl;
                    break;
                default:
                    cout << "Lua chon khong hop le!" << endl;
            }
        } while (choice != 5);
    }
};

// ======================= MAIN =======================
int main() {
    EmployeeManager manager;
    manager.menu();
    return 0;
}

