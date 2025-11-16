#include <iostream>
#include <string>
using namespace std;

class Card {
private:
    string id;
    string name;
    double balance;
public:
    void Init(string id, string name, double balance) {
        this->id = id;
        this->name = name;
        this->balance = balance;
    }
    bool recharge(double amount) {
        if (amount <= 0) return false;
        balance += amount;
        return true;
    }
    bool consume(double amount) {
        if (amount <= 0 || amount > balance) return false;
        balance -= amount;
        return true;
    }
    double getBalance() const {
        return balance;
    }
    void display() const {
        cout << "卡号：" << id << "，姓名：" << name << "，余额：" << balance << endl;
    }
};

int main() {
    Card card;
    card.Init("2025001", "张三", 100.0);
    card.display();
    card.recharge(50.0);
    card.consume(30.0);
    card.display();
    return 0;
}
#include <iostream>
using namespace std;

class Date {
private:
    int year, month, day;
public:
    void Init(int y, int m, int d) {
        year = y;
        month = m;
        day = d;
    }
    int getYear() const { return year; }
    int getMonth() const { return month; }
    int getDay() const { return day; }
    void setYear(int y) { year = y; }
    void setMonth(int m) { month = m; }
    void setDay(int d) { day = d; }
    void display() const {
        cout << year << "年" << month << "月" << day << "日";
    }
    int calweekday() {
        int y = year, m = month, d = day;
        if (m == 1 || m == 2) {
            m += 12;
            y--;
        }
        return (d + 2 * m + 3 * (m + 1) / 5 + y + y / 4 - y / 100 + y / 400 + 1) % 7;
    }
};

int main() {
    Date d;
    d.Init(2025, 11, 20);
    d.display();
    cout << " 星期" << d.calweekday() << endl;
    return 0;
}
#include <iostream>
#include <cmath>
using namespace std;

class Triangle {
private:
    double a, b, c;
public:
    void Init(double x, double y, double z) {
        a = x;
        b = y;
        c = z;
    }
    double getSideA() const { return a; }
    double getSideB() const { return b; }
    double getSideC() const { return c; }
    void setSideA(double x) { a = x; }
    void setSideB(double y) { b = y; }
    void setSideC(double z) { c = z; }
    bool isTriangle() const {
        return a + b > c && a + c > b && b + c > a;
    }
    double perimeter() const {
        return a + b + c;
    }
    double area() const {
        double p = perimeter() / 2;
        return sqrt(p * (p - a) * (p - b) * (p - c));
    }
    int typeTriangle() const {
        double x = a, y = b, z = c;
        if (x < y) swap(x, y);
        if (x < z) swap(x, z);
        double sqx = x * x, sqy = y * y, sqz = z * z;
        if (sqx == sqy + sqz) return 1; // 直角
        else if (sqx < sqy + sqz) return 2; // 锐角
        else return 3; // 钝角
    }
};

int main() {
    Triangle t;
    t.Init(3, 4, 5);
    if (t.isTriangle()) {
        cout << "周长：" << t.perimeter() << endl;
        cout << "面积：" << t.area() << endl;
        int type = t.typeTriangle();
        if (type == 1) cout << "直角三角形" << endl;
        else if (type == 2) cout << "锐角三角形" << endl;
        else cout << "钝角三角形" << endl;
    } else {
        cout << "不能构成三角形" << endl;
    }
    return 0;
}
