#include <iostream>
#include <string>
#include <Windows.h>

int main()
{
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);

	std::string fruitName[4]{ "Яблочный сок", "Апельсиновый сок", "Абрикосовый сок", "Грушевый сок" };
	int fruitPrice[4]{ 150, 180, 170, 160 };
	int fruitCount[4]{ 0, 0, 0, 0 };

	std::string vegName[3]{ "Томатный сок", "Луковый сок", "Огуречный сок" };
	int vegPrice[3]{ 140, 90, 110 };
	int vegCount[3]{ 0, 0, 0 };

	std::string teaName[2]{ "Чесночный чай", "Петрушевый чай" };
	int teaPrice[2]{ 120, 130 };
	int teaCount[2]{ 0, 0 };

	int hawthornPrice = 250;
	int hawthornCount = 0;

	int choose = 0, product = 0, count = 0, fruitLiters = 0;
	double sum = 0, sale = 0, total = 0;

	std::cout << std::fixed;
	std::cout.precision(2);

	while (true)
	{
		system("cls");
		std::cout << "\n\t===== МАГАЗИН СОКОВ =====\n";
		std::cout << "\t(напитки в литровых банках)\n\n";
		std::cout << "\tАкции:\n";
		std::cout << "\t* петрушевый чай от 3 л - скидка 5% на него\n";
		std::cout << "\t* каждый 4-й литр лукового сока - в подарок\n";
		std::cout << "\t* покупка больше 2000 руб. - скидка 13% на весь чек\n\n";
		std::cout << "\t1 - Фруктовые соки\n";
		std::cout << "\t2 - Овощные соки\n";
		std::cout << "\t3 - Чаи\n";
		std::cout << "\t4 - Настойки\n";
		std::cout << "\t5 - Оформить покупку\n";
		std::cout << "\t0 - Выход\n";
		std::cout << "\n\tВыбор: ";
		std::cin >> choose;

		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore(1000, '\n');
			choose = -1;
		}

		if (choose == 1)
		{
			system("cls");
			std::cout << "\n\tФруктовые соки:\n\n";
			for (int i = 0; i < 4; i++)
			{
				std::cout << "\t" << i + 1 << " - " << fruitName[i] << " - " << fruitPrice[i]
					<< " руб./л (в корзине " << fruitCount[i] << " л)\n";
			}
			std::cout << "\t0 - Назад\n\n\tВыбор: ";
			std::cin >> product;

			if (product >= 1 && product <= 4)
			{
				std::cout << "\tСколько литров: ";
				std::cin >> count;
				if (count > 0)
				{
					fruitCount[product - 1] += count;
					std::cout << "\n\tДобавлено в корзину!\n";
					if (hawthornCount > 0)
					{
						hawthornCount = 0;
						std::cout << "\tВы купили фруктовый сок, поэтому боярышник убран из корзины!\n";
					}
				}
				else
				{
					std::cout << "\n\tНеверное количество!\n";
				}
				system("pause");
			}
			else if (product != 0)
			{
				std::cout << "\n\tТакого товара нет!\n";
				system("pause");
			}
		}
		else if (choose == 2)
		{
			system("cls");
			std::cout << "\n\tОвощные соки:\n\n";
			for (int i = 0; i < 3; i++)
			{
				std::cout << "\t" << i + 1 << " - " << vegName[i] << " - " << vegPrice[i]
					<< " руб./л (в корзине " << vegCount[i] << " л)\n";
			}
			std::cout << "\t0 - Назад\n\n\tВыбор: ";
			std::cin >> product;

			if (product >= 1 && product <= 3)
			{
				std::cout << "\tСколько литров: ";
				std::cin >> count;
				if (count > 0)
				{
					vegCount[product - 1] += count;
					std::cout << "\n\tДобавлено в корзину!\n";
				}
				else
				{
					std::cout << "\n\tНеверное количество!\n";
				}
				system("pause");
			}
			else if (product != 0)
			{
				std::cout << "\n\tТакого товара нет!\n";
				system("pause");
			}
		}
		else if (choose == 3)
		{
			system("cls");
			std::cout << "\n\tЧаи:\n\n";
			for (int i = 0; i < 2; i++)
			{
				std::cout << "\t" << i + 1 << " - " << teaName[i] << " - " << teaPrice[i]
					<< " руб./л (в корзине " << teaCount[i] << " л)\n";
			}
			std::cout << "\t0 - Назад\n\n\tВыбор: ";
			std::cin >> product;

			if (product >= 1 && product <= 2)
			{
				std::cout << "\tСколько литров: ";
				std::cin >> count;
				if (count > 0)
				{
					teaCount[product - 1] += count;
					std::cout << "\n\tДобавлено в корзину!\n";
				}
				else
				{
					std::cout << "\n\tНеверное количество!\n";
				}
				system("pause");
			}
			else if (product != 0)
			{
				std::cout << "\n\tТакого товара нет!\n";
				system("pause");
			}
		}
		else if (choose == 4)
		{
			fruitLiters = 0;
			for (int i = 0; i < 4; i++)
			{
				fruitLiters += fruitCount[i];
			}

			system("cls");
			if (fruitLiters > 0)
			{
				std::cout << "\n\tБоярышник нельзя купить, потому что в корзине есть фруктовый сок!\n\n";
				system("pause");
			}
			else
			{
				std::cout << "\n\tНастойки:\n\n";
				std::cout << "\t1 - Боярышник - " << hawthornPrice << " руб./л (в корзине " << hawthornCount << " л)\n";
				std::cout << "\t0 - Назад\n\n\tВыбор: ";
				std::cin >> product;

				if (product == 1)
				{
					std::cout << "\tСколько литров: ";
					std::cin >> count;
					if (count > 0)
					{
						hawthornCount += count;
						std::cout << "\n\tДобавлено в корзину!\n";
					}
					else
					{
						std::cout << "\n\tНеверное количество!\n";
					}
					system("pause");
				}
				else if (product != 0)
				{
					std::cout << "\n\tТакого товара нет!\n";
					system("pause");
				}
			}
		}
		else if (choose == 5)
		{
			system("cls");
			sum = 0;
			std::cout << "\n\t===== ЧЕК =====\n\n";

			for (int i = 0; i < 4; i++)
			{
				if (fruitCount[i] > 0)
				{
					std::cout << "\t" << fruitName[i] << ": " << fruitCount[i] << " л x " << fruitPrice[i]
						<< " руб. = " << fruitCount[i] * fruitPrice[i] << " руб.\n";
					sum += fruitCount[i] * fruitPrice[i];
				}
			}
			for (int i = 0; i < 3; i++)
			{
				if (vegCount[i] > 0)
				{
					std::cout << "\t" << vegName[i] << ": " << vegCount[i] << " л x " << vegPrice[i]
						<< " руб. = " << vegCount[i] * vegPrice[i] << " руб.\n";
					sum += vegCount[i] * vegPrice[i];
				}
			}
			for (int i = 0; i < 2; i++)
			{
				if (teaCount[i] > 0)
				{
					std::cout << "\t" << teaName[i] << ": " << teaCount[i] << " л x " << teaPrice[i]
						<< " руб. = " << teaCount[i] * teaPrice[i] << " руб.\n";
					sum += teaCount[i] * teaPrice[i];
				}
			}
			if (hawthornCount > 0)
			{
				std::cout << "\tБоярышник: " << hawthornCount << " л x " << hawthornPrice
					<< " руб. = " << hawthornCount * hawthornPrice << " руб.\n";
				sum += hawthornCount * hawthornPrice;
			}

			if (sum == 0)
			{
				std::cout << "\tКорзина пуста!\n\n";
				system("pause");
			}
			else
			{
				std::cout << "\n\tСумма: " << sum << " руб.\n\n";
				total = sum;

				if (teaCount[1] >= 3)
				{
					sale = teaCount[1] * teaPrice[1] * 5 / 100.0;
					total -= sale;
					std::cout << "\tСкидка 5% на петрушевый чай: -" << sale << " руб.\n";
				}

				if (vegCount[1] >= 4)
				{
					sale = vegCount[1] / 4 * vegPrice[1];
					total -= sale;
					std::cout << "\tЛуковый сок в подарок (" << vegCount[1] / 4 << " л): -" << sale << " руб.\n";
				}

				if (total > 2000)
				{
					sale = (int)(total * 13 + 0.5) / 100.0;
					total -= sale;
					std::cout << "\tСкидка 13% на весь чек: -" << sale << " руб.\n";
				}

				if (total < sum)
				{
					std::cout << "\n\tВсего скидка: " << sum - total << " руб.\n";
				}
				else
				{
					std::cout << "\tСкидок нет\n";
				}

				std::cout << "\n\tИтого к оплате: " << total << " руб.\n";
				std::cout << "\n\tСпасибо за покупку!\n\n";
				system("pause");
				break;
			}
		}
		else if (choose == 0)
		{
			std::cout << "\n\tДо свидания!\n";
			break;
		}
		else
		{
			std::cout << "\n\tНеверный ввод!\n";
			system("pause");
		}
	}

	return 0;
}
