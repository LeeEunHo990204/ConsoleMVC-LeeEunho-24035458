#pragma once
#include "../core/IController.h"
#include "../model/ProductModel.h"
#include "../view/ProductView.h"

class ProductController : public IController
{
public:
    ProductController(ProductModel& model, ProductView& view);

    void Run() override;

protected:
    void HandleInput(int command) override;

private:
    void OnList();
    void OnAdd();
    void OnFind();
    void OnUpdate();
    void OnRemove();

    ProductModel& m_model;
    ProductView&  m_view;
};
