#include "Shop.hpp"

const int productCount = 10;
const int categoryCount = 4;

std::wstring shopName = L"Соки Даниила";

std::wstring categoryArr[categoryCount]{ L"Фруктовые соки", L"Овощные соки", L"Чаи", L"Настойки" };

std::wstring nameArr[productCount]
{
	L"Яблочный сок", L"Апельсиновый сок", L"Абрикосовый сок", L"Грушевый сок",
	L"Томатный сок", L"Луковый сок", L"Огуречный сок",
	L"Чесночный чай", L"Петрушевый чай",
	L"Боярышник"
};
int productCategoryArr[productCount]{ 0, 0, 0, 0, 1, 1, 1, 2, 2, 3 };
double priceArr[productCount]{ 150.0, 180.0, 170.0, 160.0, 140.0, 90.0, 110.0, 120.0, 130.0, 250.0 };
int countArr[productCount]{};

const int fruitCategory = 0;
const int onionId = 5;
const int parsleyTeaId = 8;
const int hawthornId = 9;

const int parsleyTeaLiters = 3;
const int parsleyTeaDiscount = 5;
const int onionGiftStep = 4;
const int bigSum = 2000;
const int bigSumDiscount = 13;

void Start()
{
	std::wstring choose;
	std::wcout << std::fixed << std::setprecision(2);

	while (true)
	{
		system("cls");
		std::wcout << L"\n\n\t= Добро пожаловать! =\n\n\t\t-={ " << shopName << L" }=-\n\t   (Напитки в литровых банках)\n\n";
		ShowSales();
		std::wcout << L"\tВ корзине: " << CartCount() << L" л\n\n";
		std::wcout << L"\t1 - Фруктовые соки\n";
		std::wcout << L"\t2 - Овощные соки\n";
		std::wcout << L"\t3 - Чаи\n";
		std::wcout << L"\t4 - Настойки\n";
		std::wcout << L"\t5 - Показать корзину\n";
		std::wcout << L"\t6 - Очистить корзину\n";
		std::wcout << L"\t7 - Оформить покупку\n";
		std::wcout << L"\t0 - Выход\n";
		std::wcout << L"\n\tВвод: ";
		Getline(choose);

		if (choose == L"1" || choose == L"2" || choose == L"3" || choose == L"4")
		{
			ChooseProduct(std::stoi(choose) - 1);
		}
		else if (choose == L"5")
		{
			ShowCart();
			system("pause");
		}
		else if (choose == L"6")
		{
			if (CartCount() == 0)
			{
				std::wcout << L"\n\tКорзина и так пуста\n";
				Sleep(1500);
			}
			else
			{
				std::wcout << L"\n\tОчистить корзину?\n";
				if (Confirm())
				{
					ClearCart();
					std::wcout << L"\n\tКорзина очищена\n";
					Sleep(1500);
				}
			}
		}
		else if (choose == L"7")
		{
			if (CartCount() == 0)
			{
				std::wcout << L"\n\tКорзина пуста! Сначала выберите товары\n";
				Sleep(1500);
			}
			else if (PrintCheck())
			{
				ClearCart();
				std::wcout << L"\n\t= Спасибо за покупку! =\n";
				Sleep(2000);
			}
		}
		else if (choose == L"0")
		{
			if (CartCount() > 0)
			{
				std::wcout << L"\n\tВ корзине есть товары. Выйти без покупки?\n";
				if (!Confirm())
				{
					continue;
				}
			}
			system("cls");
			std::wcout << L"\n\n\n\t\t\t= Всего доброго! =\n\n\n";
			Sleep(1500);
			return;
		}
		else
		{
			Error();
		}
	}
}

void ShowSales()
{
	std::wcout << L"\tАкции:\n";
	std::wcout << L"\t* Петрушевый чай от " << parsleyTeaLiters << L" л - скидка " << parsleyTeaDiscount << L"% на него\n";
	std::wcout << L"\t* Каждый " << onionGiftStep << L"-й литр лукового сока - в подарок\n";
	std::wcout << L"\t* Покупка больше " << bigSum << L" руб. - скидка " << bigSumDiscount << L"% на весь чек\n\n";
}

void ChooseProduct(int category)
{
	std::wstring chooseNumber, chooseCount;
	int idArr[productCount]{};
	int size = 0;
	int number = 0, count = 0, id = 0;

	for (int i = 0; i < productCount; i++)
	{
		if (productCategoryArr[i] == category)
		{
			idArr[size] = i;
			size++;
		}
	}

	while (true)
	{
		system("cls");
		std::wcout << L"\n\n\t\t= " << categoryArr[category] << L" =\n\n";
		std::wcout << L"\t№\t" << std::left << std::setw(20) << L"Название" << std::setw(14) << L"Цена за 1 л" << L"В корзине\n\n";

		for (int i = 0; i < size; i++)
		{
			std::wcout << L"\t" << i + 1 << L"\t" << std::setw(20) << nameArr[idArr[i]]
				<< std::setw(14) << priceArr[idArr[i]] << countArr[idArr[i]] << L" л\n";
		}

		if (category == productCategoryArr[hawthornId] && CategoryCount(fruitCategory) > 0)
		{
			std::wcout << L"\n\tПокупка боярышника заблокирована, так как в корзине есть фруктовый сок\n";
		}

		std::wcout << L"\n\tВведите номер товара или 0 для возврата в меню: ";
		Getline(chooseNumber);

		if (chooseNumber == L"0")
		{
			return;
		}
		if (!IsNumber(chooseNumber))
		{
			continue;
		}
		number = std::stoi(chooseNumber);
		if (number < 1 || number > size)
		{
			Error();
			continue;
		}
		id = idArr[number - 1];

		if (id == hawthornId && CategoryCount(fruitCategory) > 0)
		{
			std::wcout << L"\n\tНельзя купить боярышник: в корзине есть фруктовый сок\n";
			Sleep(2000);
			continue;
		}

		std::wcout << L"\tСколько литров добавить (1 - 100): ";
		Getline(chooseCount);
		if (!IsNumber(chooseCount))
		{
			continue;
		}
		count = std::stoi(chooseCount);
		if (count < 1 || count > 100)
		{
			std::wcout << L"\n\tЗа один раз можно добавить от 1 до 100 л\n";
			Sleep(1500);
			continue;
		}

		if (category == fruitCategory && countArr[hawthornId] > 0)
		{
			std::wcout << L"\n\tВнимание! После покупки фруктового сока боярышник (" << countArr[hawthornId]
				<< L" л) будет убран из корзины и заблокирован\n";
			if (!Confirm())
			{
				std::wcout << L"\n\tТовар не добавлен\n";
				Sleep(1200);
				continue;
			}
			countArr[hawthornId] = 0;
			std::wcout << L"\n\tБоярышник убран из корзины\n";
		}

		countArr[id] += count;
		std::wcout << L"\n\tДобавлено в корзину: " << nameArr[id] << L" - " << count << L" л\n";
		Sleep(1200);
	}
}

int CategoryCount(int category)
{
	int count = 0;
	for (int i = 0; i < productCount; i++)
	{
		if (productCategoryArr[i] == category)
		{
			count += countArr[i];
		}
	}
	return count;
}

int CartCount()
{
	int count = 0;
	for (int i = 0; i < productCount; i++)
	{
		count += countArr[i];
	}
	return count;
}

double ShowCartProducts()
{
	double sum = 0.0;

	std::wcout << L"\t" << std::left << std::setw(20) << L"Товар" << std::setw(14) << L"Цена за 1 л"
		<< std::setw(10) << L"Кол-во" << L"Сумма\n\n";

	for (int i = 0; i < productCount; i++)
	{
		if (countArr[i] > 0)
		{
			std::wcout << L"\t" << std::setw(20) << nameArr[i] << std::setw(14) << priceArr[i]
				<< std::setw(10) << std::to_wstring(countArr[i]) + L" л" << priceArr[i] * countArr[i] << L"\n";
			sum += priceArr[i] * countArr[i];
		}
	}
	return sum;
}

void ShowCart()
{
	system("cls");
	std::wcout << L"\n\n\t\t= Корзина =\n\n";

	if (CartCount() == 0)
	{
		std::wcout << L"\tКорзина пуста\n\n";
		return;
	}

	double sum = ShowCartProducts();
	std::wcout << L"\n\tСумма без скидок: " << sum << L" руб.\n";
	std::wcout << L"\tСкидки посчитаются при оформлении покупки\n\n";
}

void ClearCart()
{
	for (int i = 0; i < productCount; i++)
	{
		countArr[i] = 0;
	}
}

bool PrintCheck()
{
	std::wstring choose;
	double sum = 0.0, total = 0.0;
	double parsleyTeaSale = 0.0, onionSale = 0.0, bigSumSale = 0.0;
	int onionGift = 0;

	system("cls");
	std::wcout << L"\n\n\t\t= Чек магазина \"" << shopName << L"\" =\n\n";
	sum = ShowCartProducts();

	if (countArr[parsleyTeaId] >= parsleyTeaLiters)
	{
		parsleyTeaSale = priceArr[parsleyTeaId] * countArr[parsleyTeaId] * parsleyTeaDiscount / 100.0;
	}

	onionGift = countArr[onionId] / onionGiftStep;
	onionSale = onionGift * priceArr[onionId];

	total = sum - parsleyTeaSale - onionSale;

	if (total > bigSum)
	{
		bigSumSale = (int)(total * bigSumDiscount + 0.5) / 100.0;
		total -= bigSumSale;
	}

	std::wcout << L"\n\tСумма без скидок: " << sum << L" руб.\n";

	if (sum - total > 0)
	{
		std::wcout << L"\n\tСкидки:\n";
		if (parsleyTeaSale > 0)
		{
			std::wcout << L"\t- " << parsleyTeaDiscount << L"% на петрушевый чай (от " << parsleyTeaLiters
				<< L" л): -" << parsleyTeaSale << L" руб.\n";
		}
		if (onionGift > 0)
		{
			std::wcout << L"\t- Луковый сок в подарок (" << onionGift << L" л): -" << onionSale << L" руб.\n";
		}
		if (bigSumSale > 0)
		{
			std::wcout << L"\t- " << bigSumDiscount << L"% на весь чек (покупка больше " << bigSum
				<< L" руб.): -" << bigSumSale << L" руб.\n";
		}
		std::wcout << L"\n\tВсего скидка: " << sum - total << L" руб.\n";
	}
	else
	{
		std::wcout << L"\n\tСкидок нет\n";
	}

	std::wcout << L"\n\tИтого к оплате: " << total << L" руб.\n\n";

	while (true)
	{
		std::wcout << L"\t1 - Оплатить\n\t2 - Вернуться к покупкам\n\n\tВвод: ";
		Getline(choose);

		if (choose == L"1")
		{
			return true;
		}
		else if (choose == L"2")
		{
			return false;
		}
		else
		{
			Error();
		}
	}
}
