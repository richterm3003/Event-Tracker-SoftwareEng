#include "MyForm.h"
#include "EventManager.h"

using namespace System;
using namespace System::Windows::Forms;


[STAThreadAttribute]

void main(cli::array<System::String^>^ args)
{
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);;
	CalendarUI::MyForm form;
	Application::Run(% form);

	listEvents();
}
