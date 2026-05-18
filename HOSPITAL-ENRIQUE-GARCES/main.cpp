#include "FrmHome.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args) {
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    HOSPITALENRIQUEGARCES::FrmHome form;

    //Ejecutamos la aplicación pasando la referencia con el operador %
    Application::Run(% form);

    return 0;
}