#include "MyForm.h"

using namespace System;
using namespace System::Windows::Forms;

// Punto de entrada del programa
[STAThread]
int main(array<String^>^ args)
{
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    // Ejecuta el formulario principal
    Proyecto::MyForm form;
    Application::Run(% form);

    return 0;
}