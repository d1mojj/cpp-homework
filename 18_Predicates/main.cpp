#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct Item
{
    string name;
    bool elec;
    bool disc;
    bool inStock;
    bool best;
    bool sale;
    bool arch;
};

bool Rule1(const vector<Item>& items)
{
    return all_of(items.begin(), items.end(), [](const Item& x) { return !x.elec || x.disc; });
}

bool Rule2(const vector<Item>& items)
{
    return any_of(items.begin(), items.end(), [](const Item& x) { return x.inStock && x.best; });
}

bool Rule3(const vector<Item>& items)
{
    return !any_of(items.begin(), items.end(), [](const Item& x) { return !x.inStock && x.sale; });
}

bool Rule4(const vector<Item>& items)
{
    return !all_of(items.begin(), items.end(), [](const Item& x) { return x.arch; });
}

int passed = 0;
int failed = 0;

void Check(const string& title, bool actual, bool expected)
{
    if (actual == expected)
    {
        cout << "  OK    " << title << "\n";
        passed++;
    }
    else
    {
        cout << "  FAIL  " << title << " (ожидалось " << expected << ", получено " << actual << ")\n";
        failed++;
    }
}

int main()
{
    setlocale(LC_ALL, "Russian");

    Item phone{ "Телефон", true, true, true, true, false, false };
    Item shirt{ "Футболка", false, false, true, false, true, false };
    Item laptop{ "Ноутбук", true, false, true, false, false, false };
    Item tv{ "Телевизор", true, false, true, false, false, false };
    Item cup{ "Кружка", false, false, false, false, true, false };
    Item lamp{ "Лампа", false, true, false, false, true, false };
    Item oldBook{ "Старая книга", false, false, true, false, false, true };
    Item oldDisk{ "Старый диск", false, false, false, false, false, true };
    Item stockOnly{ "Рюкзак", false, false, true, false, false, false };
    Item bestOnly{ "Наушники", false, false, false, true, false, false };

    cout << "Тест 1. Пустая коллекция\n";
    vector<Item> t1;
    Check("Правило 1", Rule1(t1), true);
    Check("Правило 2", Rule2(t1), false);
    Check("Правило 3", Rule3(t1), true);
    Check("Правило 4", Rule4(t1), false);

    cout << "\nТест 2. Коллекция без нарушителей\n";
    vector<Item> t2{ phone, shirt };
    Check("Правило 1", Rule1(t2), true);
    Check("Правило 2", Rule2(t2), true);
    Check("Правило 3", Rule3(t2), true);
    Check("Правило 4", Rule4(t2), true);

    cout << "\nТест 3. Ровно один нарушитель\n";
    vector<Item> t3{ phone, shirt, laptop };
    Check("Правило 1 (ноутбук без скидки)", Rule1(t3), false);
    vector<Item> t3b{ phone, shirt, cup };
    Check("Правило 3 (кружки нет в наличии, но она в распродаже)", Rule3(t3b), false);

    cout << "\nТест 4. Несколько нарушителей\n";
    vector<Item> t4{ phone, laptop, tv, cup, lamp };
    Check("Правило 1 (ноутбук и телевизор без скидки)", Rule1(t4), false);
    Check("Правило 3 (кружка и лампа)", Rule3(t4), false);

    cout << "\nТест 5. Граничные статусы «на складе» и «бестселлер»\n";
    vector<Item> t5{ stockOnly, bestOnly };
    Check("Правило 2 (на складе, но не бестселлер + бестселлер, но не на складе)", Rule2(t5), false);
    vector<Item> t5b{ stockOnly, bestOnly, phone };
    Check("Правило 2 (добавили товар и на складе, и бестселлер)", Rule2(t5b), true);

    cout << "\nТест 6. Все товары архивные\n";
    vector<Item> t6{ oldBook, oldDisk };
    Check("Правило 4", Rule4(t6), false);
    vector<Item> t6b{ oldBook, oldDisk, shirt };
    Check("Правило 4 (добавили один активный товар)", Rule4(t6b), true);

    cout << "\nПройдено: " << passed << ", не пройдено: " << failed << "\n";

    return 0;
}
