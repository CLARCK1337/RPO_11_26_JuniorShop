#ifndef _SERVICEFUNCTIONS_HPP_
#define _SERVICEFUNCTIONS_HPP_

#include <Windows.h>
#include <string>
#include <iostream>
#include <iomanip>

void Getline(std::wstring& str);
bool IsNumber(const std::wstring& str);
bool Confirm();

inline void Error()
{
	std::wcout << L"\n\t\t= Неверный ввод! =\n\n";
	Sleep(1500);
}

#endif // !_SERVICEFUNCTIONS_HPP_
