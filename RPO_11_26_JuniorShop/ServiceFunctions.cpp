#include "ServiceFunctions.hpp"

void Getline(std::wstring& str)
{
	std::getline(std::wcin, str, L'\n');
}

bool IsNumber(const std::wstring& str)
{
	if (str.size() < 1 || str.size() > 6)
	{
		std::wcout << L"\n\tОшибка! Введите число (не больше 6 цифр)\n";
		Sleep(1500);
		return false;
	}

	for (size_t i = 0; i < str.size(); i++)
	{
		if (str[i] < L'0' || str[i] > L'9')
		{
			std::wcout << L"\n\tОшибка! Введённые данные не являются числом\n";
			Sleep(1500);
			return false;
		}
	}
	return true;
}

bool Confirm()
{
	std::wstring choose;

	while (true)
	{
		std::wcout << L"\n\tПодтвердить?\n\t1 - Да\n\t2 - Нет\n\n\tВвод: ";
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
