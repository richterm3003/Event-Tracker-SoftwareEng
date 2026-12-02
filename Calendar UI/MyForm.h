#pragma once
#include <vector>
#include <string>
namespace CalendarUI {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
		int setMonth;
		int setYear;
	public:
		MyForm(int month, int year)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
			std::vector<std::string> monthsList =
			{ "Blah", "January", "February", "March", "April", "May", "June", "July",
			"August", "September", "October", "November", "December" };
			this->labelMonth->Text = gcnew String(monthsList[month].c_str());
			this->labelYear->Text = gcnew String(std::to_string(year).c_str());

		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TableLayoutPanel^ tableDates;
	protected:

	private: System::Windows::Forms::Label^ labelMonth;

	private: System::Windows::Forms::ComboBox^ menuMonth;
	private: System::Windows::Forms::Label^ labelYear;
	private: System::Windows::Forms::Button^ butGo;
	private: System::Windows::Forms::Label^ staticLabelMonth;
	private: System::Windows::Forms::Label^ staticLabelYear;
	private: System::Windows::Forms::NumericUpDown^ yearUpDown;



	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->tableDates = (gcnew System::Windows::Forms::TableLayoutPanel());
			this->labelMonth = (gcnew System::Windows::Forms::Label());
			this->menuMonth = (gcnew System::Windows::Forms::ComboBox());
			this->labelYear = (gcnew System::Windows::Forms::Label());
			this->butGo = (gcnew System::Windows::Forms::Button());
			this->staticLabelMonth = (gcnew System::Windows::Forms::Label());
			this->staticLabelYear = (gcnew System::Windows::Forms::Label());
			this->yearUpDown = (gcnew System::Windows::Forms::NumericUpDown());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->yearUpDown))->BeginInit();
			this->SuspendLayout();
			// 
			// tableDates
			// 
			this->tableDates->ColumnCount = 7;
			this->tableDates->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent, 14.28571F)));
			this->tableDates->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent, 14.28572F)));
			this->tableDates->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent, 14.28572F)));
			this->tableDates->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent, 14.28572F)));
			this->tableDates->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent, 14.28572F)));
			this->tableDates->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent, 14.28572F)));
			this->tableDates->ColumnStyles->Add((gcnew System::Windows::Forms::ColumnStyle(System::Windows::Forms::SizeType::Percent, 14.28572F)));
			this->tableDates->Location = System::Drawing::Point(263, 135);
			this->tableDates->Name = L"tableDates";
			this->tableDates->RowCount = 5;
			this->tableDates->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 20)));
			this->tableDates->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 20)));
			this->tableDates->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 20)));
			this->tableDates->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 20)));
			this->tableDates->RowStyles->Add((gcnew System::Windows::Forms::RowStyle(System::Windows::Forms::SizeType::Percent, 20)));
			this->tableDates->Size = System::Drawing::Size(864, 630);
			this->tableDates->TabIndex = 0;
			this->tableDates->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &MyForm::tableDates_Paint);
			// 
			// labelMonth
			// 
			this->labelMonth->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 24, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->labelMonth->Location = System::Drawing::Point(472, 43);
			this->labelMonth->Name = L"labelMonth";
			this->labelMonth->Size = System::Drawing::Size(450, 80);
			this->labelMonth->TabIndex = 0;
			this->labelMonth->Text = L"month";
			this->labelMonth->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// menuMonth
			// 
			this->menuMonth->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
			this->menuMonth->FormattingEnabled = true;
			this->menuMonth->Items->AddRange(gcnew cli::array< System::Object^  >(12) {
				L"January", L"February", L"March", L"April", L"May",
					L"June", L"July", L"August", L"September", L"October", L"November", L"December"
			});
			this->menuMonth->Location = System::Drawing::Point(65, 56);
			this->menuMonth->MaxDropDownItems = 12;
			this->menuMonth->Name = L"menuMonth";
			this->menuMonth->Size = System::Drawing::Size(121, 28);
			this->menuMonth->TabIndex = 2;
			this->menuMonth->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::menuMonth_SelectedIndexChanged);
			// 
			// labelYear
			// 
			this->labelYear->AutoSize = true;
			this->labelYear->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 16, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->labelYear->Location = System::Drawing::Point(844, 71);
			this->labelYear->Name = L"labelYear";
			this->labelYear->Size = System::Drawing::Size(78, 37);
			this->labelYear->TabIndex = 3;
			this->labelYear->Text = L"year";
			// 
			// butGo
			// 
			this->butGo->Location = System::Drawing::Point(36, 97);
			this->butGo->Name = L"butGo";
			this->butGo->Size = System::Drawing::Size(150, 75);
			this->butGo->TabIndex = 4;
			this->butGo->Text = L"Go to Calendar";
			this->butGo->UseVisualStyleBackColor = true;
			this->butGo->Click += gcnew System::EventHandler(this, &MyForm::butGo_Click);
			// 
			// staticLabelMonth
			// 
			this->staticLabelMonth->AutoSize = true;
			this->staticLabelMonth->Location = System::Drawing::Point(3, 63);
			this->staticLabelMonth->Name = L"staticLabelMonth";
			this->staticLabelMonth->Size = System::Drawing::Size(54, 20);
			this->staticLabelMonth->TabIndex = 5;
			this->staticLabelMonth->Text = L"Month";
			// 
			// staticLabelYear
			// 
			this->staticLabelYear->AutoSize = true;
			this->staticLabelYear->Location = System::Drawing::Point(3, 30);
			this->staticLabelYear->Name = L"staticLabelYear";
			this->staticLabelYear->Size = System::Drawing::Size(43, 20);
			this->staticLabelYear->TabIndex = 6;
			this->staticLabelYear->Text = L"Year";
			// 
			// yearUpDown
			// 
			this->yearUpDown->Location = System::Drawing::Point(66, 24);
			this->yearUpDown->Maximum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 3000, 0, 0, 0 });
			this->yearUpDown->Minimum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 2000, 0, 0, 0 });
			this->yearUpDown->Name = L"yearUpDown";
			this->yearUpDown->Size = System::Drawing::Size(120, 26);
			this->yearUpDown->TabIndex = 7;
			this->yearUpDown->Value = System::Decimal(gcnew cli::array< System::Int32 >(4) { 2000, 0, 0, 0 });
			this->yearUpDown->ValueChanged += gcnew System::EventHandler(this, &MyForm::numericUpDown1_ValueChanged);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1250, 775);
			this->Controls->Add(this->yearUpDown);
			this->Controls->Add(this->staticLabelYear);
			this->Controls->Add(this->staticLabelMonth);
			this->Controls->Add(this->butGo);
			this->Controls->Add(this->labelYear);
			this->Controls->Add(this->menuMonth);
			this->Controls->Add(this->labelMonth);
			this->Controls->Add(this->tableDates);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->yearUpDown))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void tableDates_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	}
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
		setMonth = 1;
		setYear = 2000;
		int rows = tableDates->RowCount;
		int cols = tableDates->ColumnCount;
		int counter = 1;
		
		
	}

	private: System::Void menuMonth_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
		setMonth = menuMonth->SelectedIndex + 1;
	}
	

	private: System::Void numericUpDown1_ValueChanged(System::Object^ sender, System::EventArgs^ e) {
		setYear = (int)yearUpDown->Value;
	}
	private: System::Void butGo_Click(System::Object^ sender, System::EventArgs^ e) {
		CalendarUI::MyForm form(setMonth, setYear);
		form.ShowDialog();
		this->Close();
	}
};
}
