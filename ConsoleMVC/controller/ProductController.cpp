#include "ProductController.h"

ProductController::ProductController(ProductModel& model, ProductView& view)
    : m_model(model), m_view(view)
{
}

void ProductController::Run()
{
    bool running = true;
    while (running)
    {
        m_view.Render();
        int choice = m_view.GetMenuChoice();

        if (choice == 0)
        {
            m_view.ShowMessage("프로그램을 종료합니다.");
            running = false;
        }
        else
        {
            HandleInput(choice);
        }
    }
}

void ProductController::HandleInput(int command)
{
    switch (command)
    {
    case 1: OnList();   break;
    case 2: OnAdd();    break;
    case 3: OnFind();   break;
    case 4: OnUpdate(); break;
    case 5: OnRemove(); break;
    default:
        m_view.ShowMessage("올바른 메뉴를 선택하세요.");
        break;
    }
}

void ProductController::OnList()
{
    m_view.ShowProductList(m_model.GetAll());
}

void ProductController::OnAdd()
{
    std::string name  = m_view.InputName();
    int         price = m_view.InputPrice();
    int         stock = m_view.InputStock();

    m_model.Add(name, price, stock);
    m_view.ShowMessage("상품이 추가되었습니다.");
}

void ProductController::OnFind()
{
    int id = m_view.InputId();
    m_view.ShowProduct(m_model.Find(id));
}

void ProductController::OnUpdate()
{
    int         id    = m_view.InputId();
    std::string name  = m_view.InputName();
    int         price = m_view.InputPrice();
    int         stock = m_view.InputStock();

    if (m_model.Update(id, name, price, stock))
        m_view.ShowMessage("상품이 수정되었습니다.");
    else
        m_view.ShowMessage("해당 ID의 상품을 찾을 수 없습니다.");
}

void ProductController::OnRemove()
{
    int id = m_view.InputId();

    if (m_model.Remove(id))
        m_view.ShowMessage("상품이 삭제되었습니다.");
    else
        m_view.ShowMessage("해당 ID의 상품을 찾을 수 없습니다.");
}
