#include "ProductView.h"
#include <iostream>
#include <iomanip>

void ProductView::Render()
{
    std::cout << "\n========== 상품 관리 ==========\n";
    std::cout << " 1. 전체 목록 조회\n";
    std::cout << " 2. 상품 추가\n";
    std::cout << " 3. 상품 조회 (ID)\n";
    std::cout << " 4. 상품 수정\n";
    std::cout << " 5. 상품 삭제\n";
    std::cout << " 0. 종료\n";
    std::cout << "================================\n";
}

void ProductView::ShowMessage(const std::string& msg)
{
    std::cout << "[알림] " << msg << "\n";
}

int ProductView::GetMenuChoice()
{
    int choice;
    std::cout << "선택: ";
    std::cin >> choice;
    return choice;
}

void ProductView::ShowProductList(const std::vector<Product>& products)
{
    if (products.empty())
    {
        std::cout << "등록된 상품이 없습니다.\n";
        return;
    }

    std::cout << "\n"
              << std::left
              << std::setw(6)  << "ID"
              << std::setw(20) << "상품명"
              << std::setw(12) << "가격"
              << std::setw(8)  << "재고"
              << "\n"
              << std::string(46, '-') << "\n";

    for (const auto& p : products)
    {
        std::cout << std::setw(6)  << p.id
                  << std::setw(20) << p.name
                  << std::setw(12) << p.price
                  << std::setw(8)  << p.stock
                  << "\n";
    }
}

void ProductView::ShowProduct(const Product* product)
{
    if (!product)
    {
        std::cout << "해당 상품을 찾을 수 없습니다.\n";
        return;
    }
    std::cout << "\nID   : " << product->id    << "\n"
              << "이름 : "   << product->name  << "\n"
              << "가격 : "   << product->price << "\n"
              << "재고 : "   << product->stock << "\n";
}

std::string ProductView::InputName()
{
    std::string name;
    std::cout << "상품명: ";
    std::cin >> name;
    return name;
}

int ProductView::InputPrice()
{
    int price;
    std::cout << "가격: ";
    std::cin >> price;
    return price;
}

int ProductView::InputStock()
{
    int stock;
    std::cout << "재고: ";
    std::cin >> stock;
    return stock;
}

int ProductView::InputId()
{
    int id;
    std::cout << "ID: ";
    std::cin >> id;
    return id;
}
