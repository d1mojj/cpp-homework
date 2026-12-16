#include <iostream>
#include <Windows.h>
#include <chrono>
#include <cstdlib>
#include <string>


int main()
{
  SetConsoleCP(CP_UTF8);
  SetConsoleOutputCP(CP_UTF8);
  std::system("cls");
  int category = 0;

  // количество купленных литров
  double apple = 0, orange = 0, apricot = 0, pear = 0;
  double tomato = 0, luk = 0, cucumber = 0;
  double garlic = 0, parsley = 0;
  double hawthorn = 0;

  // цены за литр (рубли)
  int priceApple = 90, priceOrange = 100, priceApricot = 120, pricePear = 95;
  int priceTomato = 70, priceLuk = 60, priceCucumber = 65;
  int priceGarlic = 80, priceParsley = 85;
  int priceHawthorn = 150;

  // если сумма покупки больше этого значения - скидка 13% на весь чек
  double limit = 1000;

  // true - покупка боярышника заблокирована
  bool hawthornBlocked = false;

  std::cout << "\t\t\t\t\t\t---------------\n";
  std::cout << "\t\t\t\t\t\tСоки Александр\n";
  std::cout << "\t\t\t\t\t\t---------------\n";

  std::string fruits[4]{ "Яблочный","Апельсиновый","Абрикосовый","Грушевый" };
  std::string ovosh[3]{ "Томатный","Луковый","Огуречный" };
  std::string tea[2]{ "Чесночный","Петрушевый" };

  while (true)
  {

    std::cout << "Выберите категорию напитков\n";
    std::cout << "1.Фруктовые\n";
    std::cout << "2.Овощные\n";
    std::cout << "3.Чаи\n";
    std::cout << "4.Настойки\n";
    std::cout << "0.Выход из магазина\n";
    std::cout << "Ввод: ";
    std::cin >> category;

    if (category > 4 || category < 0)
    {
      std::cout << "Вы вышли из диапозона\n";
      Sleep(1500);
      std::system("cls");
    }

    if (category == 0)
    {
      std::cout << "Завершение Работы...\n";
      Sleep(2000);
      break;
    }

    if (category == 1)
    {
      int product = 0;

      std::system("cls");
      std::cout << "Выберите напитки из этой категории\n";
      std::cout << "1.Яблочный(" << priceApple << " руб)\n";
      std::cout << "2.Апельсиновый(" << priceOrange << " руб)\n";
      std::cout << "3.Абрикосовый(" << priceApricot << " руб)\n";
      std::cout << "4.Грушевый(" << pricePear << " руб)\n";
      std::cout << "0.Назад\n";
      std::cout << "Ввод: ";
      std::cin >> product;

      if (product == 1)
      {
        double kolvo;
        std::cout << "Введите количество(в литрах): ";
        std::cin >> kolvo;
        apple = apple + kolvo;
      }
      else if (product == 2)
      {
        double kolvo;
        std::cout << "Введите количество(в литрах): ";
        std::cin >> kolvo;
        orange = orange + kolvo;
      }
      else if (product == 3)
      {
        double kolvo;
        std::cout << "Введите количество(в литрах): ";
        std::cin >> kolvo;
        apricot = apricot + kolvo;
      }
      else if (product == 4)
      {
        double kolvo;
        std::cout << "Введите количество(в литрах): ";
        std::cin >> kolvo;
        pear = pear + kolvo;
      }

      // покупка фруктового сока аннулирует боярышник и блокирует его покупку
      if (product >= 1 && product <= 4 && hawthorn > 0)
      {
        hawthorn = 0;
        hawthornBlocked = true;
        std::cout << "Купленный ранее боярышник аннулирован и его покупка заблокирована!\n";
        Sleep(2500);
      }

      // если куплен хотя бы 1 литр фруктового сока - боярышник блокируется
      if (apple + orange + apricot + pear >= 1)
      {
        hawthornBlocked = true;
      }

    }
    else if (category == 2)
    {
      int product = 0;

      std::system("cls");
      std::cout << "Выберите напитки из этой категории\n";
      std::cout << "1.Томатный(" << priceTomato << " руб)\n";
      std::cout << "2.Луковый(" << priceLuk << " руб)\n";
      std::cout << "3.Огуречный(" << priceCucumber << " руб)\n";
      std::cout << "0.Назад\n";
      std::cout << "Ввод: ";
      std::cin >> product;

      if (product == 1)
      {
        double kolvo;
        std::cout << "Введите количество(в литрах): ";
        std::cin >> kolvo;
        tomato = tomato + kolvo;
      }
      else if (product == 2)
      {
        double kolvo;
        std::cout << "Введите количество(в литрах): ";
        std::cin >> kolvo;
        luk = luk + kolvo;
      }
      else if (product == 3)
      {
        double kolvo;
        std::cout << "Введите количество(в литрах): ";
        std::cin >> kolvo;
        cucumber = cucumber + kolvo;
      }

    }
    else if (category == 3)
    {
      int product = 0;

      std::system("cls");
      std::cout << "Выберите напитки из этой категории\n";
      std::cout << "1.Чесночный(" << priceGarlic << " руб)\n";
      std::cout << "2.Петрушевый(" << priceParsley << " руб)\n";
      std::cout << "0.Назад\n";
      std::cout << "Ввод: ";
      std::cin >> product;

      if (product == 1)
      {
        double kolvo;
        std::cout << "Введите количество(в литрах): ";
        std::cin >> kolvo;
        garlic = garlic + kolvo;
      }
      else if (product == 2)
      {
        double kolvo;
        std::cout << "Введите количество(в литрах): ";
        std::cin >> kolvo;
        parsley = parsley + kolvo;
      }

    }
    else if (category == 4)
    {
      int product = 0;

      std::system("cls");
      std::cout << "Выберите напитки из этой категории\n";
      std::cout << "1.Боярышник(" << priceHawthorn << " руб)\n";
      std::cout << "0.Назад\n";
      std::cout << "Ввод: ";
      std::cin >> product;

      if (product == 1)
      {
        if (hawthornBlocked == true)
        {
          std::cout << "Покупка боярышника недоступна (куплен фруктовый сок)!\n";
          Sleep(2500);
        }
        else
        {
          double kolvo;
          std::cout << "Введите количество(в литрах): ";
          std::cin >> kolvo;
          hawthorn = hawthorn + kolvo;
        }
      }

    }

    std::system("cls");
  }

  // ---------- подсчет суммы ----------
  std::system("cls");

  double sum = apple * priceApple + orange * priceOrange + apricot * priceApricot + pear * pricePear
    + tomato * priceTomato + luk * priceLuk + cucumber * priceCucumber
    + garlic * priceGarlic + parsley * priceParsley
    + hawthorn * priceHawthorn;

  // скидка 1: от 3 литров петрушевого чая - 5% на них
  double discountParsley = 0;
  if (parsley >= 3)
  {
    discountParsley = parsley * priceParsley * 0.05;
  }

  // скидка 3: каждый четвертый литр лукового сока в подарок
  int giftLuk = (int)luk / 4;
  double discountLuk = giftLuk * priceLuk;

  double sumAfter = sum - discountParsley - discountLuk;

  // скидка 2: если сумма больше limit - 13% на весь чек
  double discountCheck = 0;
  if (sumAfter > limit)
  {
    discountCheck = sumAfter * 0.13;
  }

  double total = sumAfter - discountCheck;

  // ---------- вывод чека ----------
  std::cout << "-------------- ЧЕК --------------\n";
  if (apple > 0) std::cout << fruits[0] << ": " << apple << " л x " << priceApple << " = " << apple * priceApple << " руб\n";
  if (orange > 0) std::cout << fruits[1] << ": " << orange << " л x " << priceOrange << " = " << orange * priceOrange << " руб\n";
  if (apricot > 0) std::cout << fruits[2] << ": " << apricot << " л x " << priceApricot << " = " << apricot * priceApricot << " руб\n";
  if (pear > 0) std::cout << fruits[3] << ": " << pear << " л x " << pricePear << " = " << pear * pricePear << " руб\n";
  if (tomato > 0) std::cout << ovosh[0] << ": " << tomato << " л x " << priceTomato << " = " << tomato * priceTomato << " руб\n";
  if (luk > 0) std::cout << ovosh[1] << ": " << luk << " л x " << priceLuk << " = " << luk * priceLuk << " руб\n";
  if (cucumber > 0) std::cout << ovosh[2] << ": " << cucumber << " л x " << priceCucumber << " = " << cucumber * priceCucumber << " руб\n";
  if (garlic > 0) std::cout << tea[0] << ": " << garlic << " л x " << priceGarlic << " = " << garlic * priceGarlic << " руб\n";
  if (parsley > 0) std::cout << tea[1] << ": " << parsley << " л x " << priceParsley << " = " << parsley * priceParsley << " руб\n";
  if (hawthorn > 0) std::cout << "Боярышник: " << hawthorn << " л x " << priceHawthorn << " = " << hawthorn * priceHawthorn << " руб\n";

  std::cout << "---------------------------------\n";
  std::cout << "Сумма без скидок: " << sum << " руб\n";

  if (discountParsley > 0 || giftLuk > 0 || discountCheck > 0)
  {
    std::cout << "Скидки:\n";
    if (discountParsley > 0)
    {
      std::cout << "- Петрушевый чай от 3 л (5%): -" << discountParsley << " руб\n";
    }
    if (giftLuk > 0)
    {
      std::cout << "- Луковый сок в подарок (" << giftLuk << " л): -" << discountLuk << " руб\n";
    }
    if (discountCheck > 0)
    {
      std::cout << "- Скидка 13% на весь чек: -" << discountCheck << " руб\n";
    }
  }
  else
  {
    std::cout << "Скидок нет\n";
  }

  std::cout << "ИТОГО К ОПЛАТЕ: " << total << " руб\n";

  std::system("pause");

  return 0;
}
