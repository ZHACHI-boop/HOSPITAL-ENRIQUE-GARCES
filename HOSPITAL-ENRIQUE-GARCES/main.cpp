#include "FrmPresentacion.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
int main(array<String^>^ args) {
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);
    HOSPITALENRIQUEGARCES::FrmPresentacion(form);
    Application::Run(% form);
    return 0;
}