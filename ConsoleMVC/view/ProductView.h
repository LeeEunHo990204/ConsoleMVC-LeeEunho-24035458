#pragma once
#include "../core/IView.h"
#include "../model/ProductModel.h"
#include <vector>

class ProductView : public IView
{
public:
    void Render()                             override;
    void ShowMessage(const std::string& msg)  override;
    int  GetMenuChoice()                      override;

    void ShowProductList(const std::vector<Product>& products);
    void ShowProduct(const Product* product);

    std::string InputName();
    int         InputPrice();
    int         InputStock();
    int         InputId();
};
