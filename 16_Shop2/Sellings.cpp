#include "Selling.hpp"

size_t checkSize = 0;
size_t* idArrCheck = nullptr;
std::wstring* nameArrCheck = nullptr;
size_t* countArrCheck = nullptr;
double* priceArrCheck = nullptr;
double* totalPriceArrCheck = nullptr;

double cashIncome = 0.0;
double nonCashIncome = 0.0;
double cashBox = rand() % 6000 + 5000;

void Selling()
{
	std::wstring chooseId, chooseCount;
	size_t count = 0;
	int id = 0;
	bool isSellingBegin = false;

	while (true)
	{
		ShowStorage();
		std::wcout << L"Введите ID товара или \"exit\" для завершения покупок: ";
		Getline(chooseId);

		if (chooseId == L"exit" || chooseId == L"Exit" && !isSellingBegin)
		{
			std::wcout << L"Выход без покупок\n\n";
			system("pause");
			return;
		}

		else if (chooseId == L"exit" || chooseId == L"Exit")
		{

		}

		else if (IsNumber(chooseId))
		{
			id = std::stoi(chooseId) - 1;
			if (id < 0 || id > sizeSt - 1)
			{
				Err();
			}
			else
			{
				std::wcout << L"Введите колличество товара для покупки или \"0\" для выбора друго товара: ";
				Getline(chooseCount);
				if (chooseCount == L"0")
				{
					std::wcout << L"Отмена\n";
					system("pause");
				}

				else if (IsNumber(chooseCount))
				{
					count = std::stoull(chooseCount);

					if (count < 1 || count > countArr[id])
					{
						std::wcout << L"Ошибка кол-ва. Осталось на складе: " << countArr[id] << L"\n";
						system("pause");
					}

					else
					{
						// расширить чек
					}
				}
			}
		}
	}
}