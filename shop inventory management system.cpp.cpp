#include <iostream>
#include <string>
using namespace std;

struct Product {
    string name;
    int quantity;
    int price;
};

Product shop[100];
int totalProducts = 0;

void addProduct() {
    Product p;
    cout << "Enter Product Name: ";
    cin >> p.name;
    cout << "Enter Quantity: ";
    cin >> p.quantity;
    cout << "Enter Price: ";
    cin >> p.price;

    shop[totalProducts] = p;
    totalProducts++;
    cout << "Product Added!";
}

void updateStock() {
    string name;
    int newQty;
    cout << "Enter Product Name: ";
    cin >> name;
    cout << "Enter New Quantity: ";
    cin >> newQty;

    for (int i = 0; i < totalProducts; i++) {
        if (shop[i].name == name) {
            shop[i].quantity = newQty;
            cout << "Stock Updated!";
            return;
        }
    }
    cout << "Product Not Found!";
}

void searchProduct() {
    string name;
    cout << "Enter Product Name to Search: ";
    cin >> name;

    for (int i = 0; i < totalProducts; i++) {
        if (shop[i].name == name) {
            cout << "Name: " << shop[i].name;
            cout << " Quantity: " << shop[i].quantity;
            cout << " Price: " << shop[i].price;
            return;
        }
    }
    cout << "Product Not Found!";
}

void showLowStock() {
    cout << "Low Stock Products (less than 10): ";
    for (int i = 0; i < totalProducts; i++) {
        if (shop[i].quantity < 10) {
            cout << shop[i].name << " Quantity: " << shop[i].quantity << endl;
        }
    }
}

void showTotalValue() {
    int total = 0;
    for (int i = 0; i < totalProducts; i++) {
        total = total + (shop[i].quantity * shop[i].price);
    }
    cout << "Total Inventory Value: " << total;
}

int main() {
    int choice;
    do {
        cout << "\n1. Add Product";
        cout << "\n2. Update Stock";
        cout << "\n3. Search Product";
        cout << "\n4. Show Low Stock";
        cout << "\n5. Total Value";
        cout << "\n6. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        if (choice == 1) addProduct();
        else if (choice == 2) updateStock();
        else if (choice == 3) searchProduct();
        else if (choice == 4) showLowStock();
        else if (choice == 5) showTotalValue();

    } while (choice != 6);
    return 0;
}
