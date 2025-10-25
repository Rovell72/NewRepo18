//22222222222222222222222222222222222222222222222

//#include <iostream>
//using namespace std;
//
//class Flat {
//private:
//    double area;
//    double price;
//
//public:
//    Flat() : area(0.0), price(0.0) {}
//    Flat(double a, double p) : area(a), price(p) {}
//
//    Flat& operator=(const Flat& other) {
//        if (this != &other) {
//            area = other.area;
//            price = other.price;
//        }
//        return *this;
//    }
//
//    bool operator==(const Flat& other) const {
//        return area == other.area;
//    }
//
//    bool operator>(const Flat& other) const {
//        return price > other.price;
//    }
//
//    void input() {
//        cout << "Enter area (m2): ";
//        cin >> area;
//        cout << "Enter price: ";
//        cin >> price;
//    }
//
//    void show() const {
//        cout << "Area: " << area << " m2, Price: " << price << endl;
//    }
//};
//
//int main() {
//    Flat f1, f2, f3;
//
//    cout << "Enter data for flat 1:\n";
//    f1.input();
//    cout << "\nEnter data for flat 2:\n";
//    f2.input();
//    cout << "\nEnter data for flat 3:\n";
//    f3.input();
//
//    cout << "\nFlat 1: "; f1.show();
//    cout << "Flat 2: "; f2.show();
//    cout << "Flat 3: "; f3.show();
//    cout << endl;
//
//    if (f1 == f2)
//        cout << "Flat 1 and Flat 2 have the same area\n";
//    else
//        cout << "Flat 1 and Flat 2 have different areas\n";
//
//    if (f1 > f2)
//        cout << "Flat 1 is more expensive than Flat 2\n";
//    else if (f2 > f1)
//        cout << "Flat 2 is more expensive than Flat 1\n";
//    else
//        cout << "Flat 1 and Flat 2 have the same price\n";
//
//    f3 = f1;
//    cout << "\nAfter assignment f3 = f1:\n";
//    f3.show();
//
//    return 0;
//}









//11111111111111111111111

//#include <iostream>
//#include <string>
//using namespace std;
//
//class Overcoat {
//private:
//    string type;
//    double price;
//
//public:
//    Overcoat() : type(""), price(0.0) {}
//    Overcoat(string t, double p) : type(t), price(p) {}
//
//    Overcoat& operator=(const Overcoat& other) {
//        if (this != &other) {
//            type = other.type;
//            price = other.price;
//        }
//        return *this;
//    }
//
//    bool operator==(const Overcoat& other) const {
//        return type == other.type;
//    }
//
//    bool operator>(const Overcoat& other) const {
//        if (type == other.type)
//            return price > other.price;
//        else {
//            cout << "Cannot compare: different types of clothing\n";
//            return false;
//        }
//    }
//
//    void input() {
//        cout << "Enter type of clothing: ";
//        cin >> type;
//        cout << "Enter price: ";
//        cin >> price;
//    }
//
//    void show() const {
//        cout << "Type: " << type << ", Price: " << price << endl;
//    }
//};
//
//int main() {
//    Overcoat c1, c2, c3;
//
//    cout << "Enter data for clothing 1:\n";
//    c1.input();
//    cout << "\nEnter data for clothing 2:\n";
//    c2.input();
//    cout << "\nEnter data for clothing 3:\n";
//    c3.input();
//
//    cout << "\nClothing 1: "; c1.show();
//    cout << "Clothing 2: "; c2.show();
//    cout << "Clothing 3: "; c3.show();
//    cout << endl;
//
//    if (c1 == c2)
//        cout << "Clothing 1 and Clothing 2 are the same type\n";
//    else
//        cout << "Clothing 1 and Clothing 2 are different types\n";
//
//    if (c1 > c2)
//        cout << "Clothing 1 is more expensive than Clothing 2\n";
//    else if (c2 > c1)
//        cout << "Clothing 2 is more expensive than Clothing 1\n";
//    else
//        cout << "They have the same price or cannot be compared\n";
//
//    c3 = c1;
//    cout << "\nAfter assignment c3 = c1:\n";
//    c3.show();
//
//    return 0;
//}
