#include "MyForm.h"
#include "EventManager.h"
#include <vector>
using namespace System;
using namespace System::Windows::Forms;


[STAThreadAttribute]

void main(cli::array<System::String^>^ args)
{
	
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);;
	CalendarUI::MyForm form(1, 2000);
	Application::Run(% form);

	
}
