#include "model/ProductModel.h"
#include "view/ProductView.h"
#include "controller/ProductController.h"
#include <windows.h>

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    ProductModel      model;
    ProductView       view;
    ProductController controller(model, view);

    controller.Run();
    return 0;
}
