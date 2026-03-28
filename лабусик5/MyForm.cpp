#include "MyForm.h"
#include <windows.h>
#pragma comment(lib, "user32.lib")
using namespace System;
using namespace System::Windows::Forms;
[STAThread]
int main(array<String^>^ args)
{
    ShowWindow(GetConsoleWindow(), SW_HIDE);
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);
    Application::Run(gcnew лабусик5::MyForm());
    return 0;
}