#include <iostream>
#include <list>
#include <algorithm>

using namespace std;

class Warehouse
{
private:
    list<int> stock;
    list<int> orders;

public:

    void input()
    {
        int n;

        cout << "Введiть кiлькiсть виробiв на складi: ";
        cin >> n;

        if (n < 0)
        {
            cout << "Неправильна кiлькiсть виробiв!" << endl;
            return;
        }

        for (int i = 0; i < n; i++)
        {
            int id;

            cout << "Введiть ID виробу " << i + 1 << ": ";
            cin >> id;

            stock.push_back(id);
        }

        int m;

        cout << "\nВведiть кiлькiсть замовлень: ";
        cin >> m;

        if (m < 0)
        {
            cout << "Неправильна кiлькiсть замовлень!" << endl;
            return;
        }

        for (int i = 0; i < m; i++)
        {
            int id;

            cout << "Введiть ID замовленого виробу " << i + 1 << ": ";
            cin >> id;

            orders.push_back(id);
        }
    }

    void addProduct()
    {
        int id;

        cout << "\nВведiть ID нового виробу, що надiйшов на склад: ";
        cin >> id;

        stock.push_back(id);
    }

    void processOrders()
    {
        auto it = orders.begin();

        while (it != orders.end())
        {
            auto stockIt = find(stock.begin(), stock.end(), *it);

            if (stockIt != stock.end())
            {
                cout << "Замовлення виконано! Вирiб ID: " << *it << endl;
                stock.erase(stockIt);
                it = orders.erase(it);
            }
            else
            {
                ++it;
            }
        }
    }

    void display()
    {
        cout << "\nАсортимент на складi: ";
        if (stock.empty())
        {
            cout << "порожнiй";
        }
        else
        {
            for (int id : stock)
            {
                cout << id << " ";
            }
        }
        cout << endl;

        cout << "Список замовлень: ";
        if (orders.empty())
        {
            cout << "порожнiй";
        }
        else
        {
            for (int id : orders)
            {
                cout << id << " ";
            }
        }
        cout << endl;
    }
};

int main()
{
    setlocale(LC_ALL, "ukr");

    Warehouse wh;

    cout << "ЛАБОРАТОРНА РОБОТА №7" << endl;

    wh.input();

    wh.display();

    cout << "\nПеревiрка замовлень..." << endl;
    wh.processOrders();

    wh.display();

    wh.addProduct();

    cout << "\nПовторна перевiрка замовлень..." << endl;
    wh.processOrders();

    wh.display();

    return 0;
}