#pragma once
#include "../core/IModel.h"
#include <string>
#include <vector>

struct Product
{
    int         id;
    std::string name;
    int         price;
    int         stock;
};

class ProductModel : public IModel
{
public:
    ProductModel();

    void                        Add(const std::string& name, int price, int stock);
    bool                        Remove(int id);
    bool                        Update(int id, const std::string& name, int price, int stock);
    const Product*              Find(int id) const;
    const std::vector<Product>& GetAll() const;

private:
    std::vector<Product> m_products;
    int                  m_nextId;
};
