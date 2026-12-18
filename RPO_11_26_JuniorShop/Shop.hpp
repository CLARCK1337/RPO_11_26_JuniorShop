#ifndef _SHOP_HPP_
#define _SHOP_HPP_

#include "ServiceFunctions.hpp"

void Start();
void ShowSales();
void ChooseProduct(int category);
int CategoryCount(int category);
int CartCount();
double ShowCartProducts();
void ShowCart();
void ClearCart();
bool PrintCheck();

#endif // !_SHOP_HPP_
