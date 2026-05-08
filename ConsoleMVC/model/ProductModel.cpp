#include "ProductModel.h"
#include <algorithm>

ProductModel::ProductModel()
    : m_nextId(1)
{
}

void ProductModel::Add(const std::string& name, int price, int stock)
{
    m_products.push_back({ m_nextId++, name, price, stock });
}

bool ProductModel::Remove(int id)
{
    auto it = std::find_if(m_products.begin(), m_products.end(),
        [id](const Product& p) { return p.id == id; });

    if (it == m_products.end())
        return false;

    m_products.erase(it);
    return true;
}

bool ProductModel::Update(int id, const std::string& name, int price, int stock)
{
    for (auto& p : m_products)
    {
        if (p.id == id)
        {
            p.name  = name;
            p.price = price;
            p.stock = stock;
            return true;
        }
    }
    return false;
}

const Product* ProductModel::Find(int id) const
{
    for (const auto& p : m_products)
        if (p.id == id)
            return &p;
    return nullptr;
}

const std::vector<Product>& ProductModel::GetAll() const
{
    return m_products;
}
