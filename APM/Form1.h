#pragma once
#include <cmath>
namespace CppCLRWinFormsProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;


	/// <summary>
	/// Summary for Form1
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ in_data_lbl;
	protected:

	private: System::Windows::Forms::Label^ convert_sum_lbl;
	private: System::Windows::Forms::Label^ change_k_lbl;
	private: System::Windows::Forms::Label^ conv_line_lbl;





	private: System::Windows::Forms::Label^ conv_res_lbl;
	private: System::Windows::Forms::Label^ res_dol_lbl;
	private: System::Windows::Forms::Label^ ravno_lbl;
	private: System::Windows::Forms::Label^ res_rub_lbl;
	private: System::Windows::Forms::RadioButton^ rubtodol_rdbtn;

	private: System::Windows::Forms::RadioButton^ doltorub_rdbtn;
	private: System::Windows::Forms::Button^ conv_btn;
	private: System::Windows::Forms::Button^ Close_btn;
	private: System::Windows::Forms::TextBox^ convert_sum_txtbox;
	private: System::Windows::Forms::TextBox^ change_k_txtbox;
	private: System::Windows::Forms::TextBox^ res_rub_txtbox;




	private: System::Windows::Forms::TextBox^ res_dol_txtbox;
	private: System::Windows::Forms::RadioButton^ eutorub_rdbtn;
	private: System::Windows::Forms::RadioButton^ rubtoeu_rdbtn;


	protected:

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
			this->in_data_lbl = (gcnew System::Windows::Forms::Label());
			this->convert_sum_lbl = (gcnew System::Windows::Forms::Label());
			this->change_k_lbl = (gcnew System::Windows::Forms::Label());
			this->conv_line_lbl = (gcnew System::Windows::Forms::Label());
			this->conv_res_lbl = (gcnew System::Windows::Forms::Label());
			this->res_dol_lbl = (gcnew System::Windows::Forms::Label());
			this->ravno_lbl = (gcnew System::Windows::Forms::Label());
			this->res_rub_lbl = (gcnew System::Windows::Forms::Label());
			this->rubtodol_rdbtn = (gcnew System::Windows::Forms::RadioButton());
			this->doltorub_rdbtn = (gcnew System::Windows::Forms::RadioButton());
			this->conv_btn = (gcnew System::Windows::Forms::Button());
			this->Close_btn = (gcnew System::Windows::Forms::Button());
			this->convert_sum_txtbox = (gcnew System::Windows::Forms::TextBox());
			this->change_k_txtbox = (gcnew System::Windows::Forms::TextBox());
			this->res_rub_txtbox = (gcnew System::Windows::Forms::TextBox());
			this->res_dol_txtbox = (gcnew System::Windows::Forms::TextBox());
			this->eutorub_rdbtn = (gcnew System::Windows::Forms::RadioButton());
			this->rubtoeu_rdbtn = (gcnew System::Windows::Forms::RadioButton());
			this->SuspendLayout();
			// 
			// in_data_lbl
			// 
			this->in_data_lbl->AutoSize = true;
			this->in_data_lbl->ForeColor = System::Drawing::SystemColors::Highlight;
			this->in_data_lbl->Location = System::Drawing::Point(12, 9);
			this->in_data_lbl->Name = L"in_data_lbl";
			this->in_data_lbl->Size = System::Drawing::Size(123, 16);
			this->in_data_lbl->TabIndex = 0;
			this->in_data_lbl->Text = L"Исходные данные";
			// 
			// convert_sum_lbl
			// 
			this->convert_sum_lbl->AutoSize = true;
			this->convert_sum_lbl->Location = System::Drawing::Point(12, 37);
			this->convert_sum_lbl->Name = L"convert_sum_lbl";
			this->convert_sum_lbl->Size = System::Drawing::Size(168, 16);
			this->convert_sum_lbl->TabIndex = 1;
			this->convert_sum_lbl->Text = L"Сумма для конвертации:";
			// 
			// change_k_lbl
			// 
			this->change_k_lbl->AutoSize = true;
			this->change_k_lbl->Location = System::Drawing::Point(12, 73);
			this->change_k_lbl->Name = L"change_k_lbl";
			this->change_k_lbl->Size = System::Drawing::Size(162, 16);
			this->change_k_lbl->TabIndex = 2;
			this->change_k_lbl->Text = L"Курс обмена (руб./$/eur)";
			this->change_k_lbl->Click += gcnew System::EventHandler(this, &Form1::change_k_lbl_Click);
			// 
			// conv_line_lbl
			// 
			this->conv_line_lbl->AutoSize = true;
			this->conv_line_lbl->ForeColor = System::Drawing::SystemColors::Highlight;
			this->conv_line_lbl->Location = System::Drawing::Point(302, 9);
			this->conv_line_lbl->Name = L"conv_line_lbl";
			this->conv_line_lbl->Size = System::Drawing::Size(186, 16);
			this->conv_line_lbl->TabIndex = 3;
			this->conv_line_lbl->Text = L"Направление конвертации";
			// 
			// conv_res_lbl
			// 
			this->conv_res_lbl->AutoSize = true;
			this->conv_res_lbl->ForeColor = System::Drawing::SystemColors::Highlight;
			this->conv_res_lbl->Location = System::Drawing::Point(12, 127);
			this->conv_res_lbl->Name = L"conv_res_lbl";
			this->conv_res_lbl->Size = System::Drawing::Size(166, 16);
			this->conv_res_lbl->TabIndex = 6;
			this->conv_res_lbl->Text = L"Результат конвертации";
			// 
			// res_dol_lbl
			// 
			this->res_dol_lbl->AutoSize = true;
			this->res_dol_lbl->Location = System::Drawing::Point(84, 164);
			this->res_dol_lbl->Name = L"res_dol_lbl";
			this->res_dol_lbl->Size = System::Drawing::Size(14, 16);
			this->res_dol_lbl->TabIndex = 7;
			this->res_dol_lbl->Text = L"$";
			this->res_dol_lbl->Click += gcnew System::EventHandler(this, &Form1::res_dol_lbl_Click);
			// 
			// ravno_lbl
			// 
			this->ravno_lbl->AutoSize = true;
			this->ravno_lbl->Location = System::Drawing::Point(104, 164);
			this->ravno_lbl->Name = L"ravno_lbl";
			this->ravno_lbl->Size = System::Drawing::Size(14, 16);
			this->ravno_lbl->TabIndex = 8;
			this->ravno_lbl->Text = L"=";
			// 
			// res_rub_lbl
			// 
			this->res_rub_lbl->AutoSize = true;
			this->res_rub_lbl->Location = System::Drawing::Point(186, 164);
			this->res_rub_lbl->Name = L"res_rub_lbl";
			this->res_rub_lbl->Size = System::Drawing::Size(34, 16);
			this->res_rub_lbl->TabIndex = 9;
			this->res_rub_lbl->Text = L"руб.";
			// 
			// rubtodol_rdbtn
			// 
			this->rubtodol_rdbtn->AutoSize = true;
			this->rubtodol_rdbtn->Location = System::Drawing::Point(348, 59);
			this->rubtodol_rdbtn->Name = L"rubtodol_rdbtn";
			this->rubtodol_rdbtn->Size = System::Drawing::Size(140, 20);
			this->rubtodol_rdbtn->TabIndex = 10;
			this->rubtodol_rdbtn->TabStop = true;
			this->rubtodol_rdbtn->Text = L"Рубли в доллары";
			this->rubtodol_rdbtn->UseVisualStyleBackColor = true;
			this->rubtodol_rdbtn->CheckedChanged += gcnew System::EventHandler(this, &Form1::rubtodol_rdbtn_CheckedChanged);
			// 
			// doltorub_rdbtn
			// 
			this->doltorub_rdbtn->AutoSize = true;
			this->doltorub_rdbtn->Location = System::Drawing::Point(348, 33);
			this->doltorub_rdbtn->Name = L"doltorub_rdbtn";
			this->doltorub_rdbtn->Size = System::Drawing::Size(140, 20);
			this->doltorub_rdbtn->TabIndex = 11;
			this->doltorub_rdbtn->TabStop = true;
			this->doltorub_rdbtn->Text = L"Доллары в рубли";
			this->doltorub_rdbtn->UseVisualStyleBackColor = true;
			this->doltorub_rdbtn->CheckedChanged += gcnew System::EventHandler(this, &Form1::doltorub_rdbtn_CheckedChanged);
			// 
			// conv_btn
			// 
			this->conv_btn->Location = System::Drawing::Point(279, 162);
			this->conv_btn->Name = L"conv_btn";
			this->conv_btn->Size = System::Drawing::Size(127, 27);
			this->conv_btn->TabIndex = 12;
			this->conv_btn->Text = L"Конвертировать";
			this->conv_btn->UseVisualStyleBackColor = true;
			this->conv_btn->Click += gcnew System::EventHandler(this, &Form1::conv_btn_Click);
			// 
			// Close_btn
			// 
			this->Close_btn->Location = System::Drawing::Point(431, 162);
			this->Close_btn->Name = L"Close_btn";
			this->Close_btn->Size = System::Drawing::Size(75, 27);
			this->Close_btn->TabIndex = 13;
			this->Close_btn->Text = L"Закрыть";
			this->Close_btn->UseVisualStyleBackColor = true;
			this->Close_btn->Click += gcnew System::EventHandler(this, &Form1::Close_btn_Click);
			// 
			// convert_sum_txtbox
			// 
			this->convert_sum_txtbox->Location = System::Drawing::Point(201, 32);
			this->convert_sum_txtbox->Name = L"convert_sum_txtbox";
			this->convert_sum_txtbox->Size = System::Drawing::Size(99, 22);
			this->convert_sum_txtbox->TabIndex = 14;
			this->convert_sum_txtbox->TextChanged += gcnew System::EventHandler(this, &Form1::convert_sum_txtbox_TextChanged);
			this->convert_sum_txtbox->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &Form1::convert_sum_txtbox_KeyPress);
			// 
			// change_k_txtbox
			// 
			this->change_k_txtbox->Location = System::Drawing::Point(201, 67);
			this->change_k_txtbox->Name = L"change_k_txtbox";
			this->change_k_txtbox->Size = System::Drawing::Size(99, 22);
			this->change_k_txtbox->TabIndex = 15;
			this->change_k_txtbox->TextChanged += gcnew System::EventHandler(this, &Form1::change_k_txtbox_TextChanged);
			this->change_k_txtbox->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &Form1::change_k_txtbox_KeyPress);
			// 
			// res_rub_txtbox
			// 
			this->res_rub_txtbox->Location = System::Drawing::Point(124, 164);
			this->res_rub_txtbox->Name = L"res_rub_txtbox";
			this->res_rub_txtbox->Size = System::Drawing::Size(56, 22);
			this->res_rub_txtbox->TabIndex = 16;
			this->res_rub_txtbox->TextChanged += gcnew System::EventHandler(this, &Form1::res_rub_txtbox_TextChanged);
			this->res_rub_txtbox->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &Form1::res_rub_txtbox_KeyPress);
			// 
			// res_dol_txtbox
			// 
			this->res_dol_txtbox->Location = System::Drawing::Point(22, 164);
			this->res_dol_txtbox->Name = L"res_dol_txtbox";
			this->res_dol_txtbox->Size = System::Drawing::Size(56, 22);
			this->res_dol_txtbox->TabIndex = 17;
			this->res_dol_txtbox->TextChanged += gcnew System::EventHandler(this, &Form1::res_dol_txtbox_TextChanged);
			this->res_dol_txtbox->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &Form1::res_dol_txtbox_KeyPress);
			// 
			// eutorub_rdbtn
			// 
			this->eutorub_rdbtn->AutoSize = true;
			this->eutorub_rdbtn->Location = System::Drawing::Point(348, 85);
			this->eutorub_rdbtn->Name = L"eutorub_rdbtn";
			this->eutorub_rdbtn->Size = System::Drawing::Size(117, 20);
			this->eutorub_rdbtn->TabIndex = 18;
			this->eutorub_rdbtn->TabStop = true;
			this->eutorub_rdbtn->Text = L"Евро в рубли";
			this->eutorub_rdbtn->UseVisualStyleBackColor = true;
			this->eutorub_rdbtn->CheckedChanged += gcnew System::EventHandler(this, &Form1::eutorub_rdbtn_CheckedChanged);
			// 
			// rubtoeu_rdbtn
			// 
			this->rubtoeu_rdbtn->AutoSize = true;
			this->rubtoeu_rdbtn->Location = System::Drawing::Point(348, 111);
			this->rubtoeu_rdbtn->Name = L"rubtoeu_rdbtn";
			this->rubtoeu_rdbtn->Size = System::Drawing::Size(115, 20);
			this->rubtoeu_rdbtn->TabIndex = 19;
			this->rubtoeu_rdbtn->TabStop = true;
			this->rubtoeu_rdbtn->Text = L"Рубли в евро";
			this->rubtoeu_rdbtn->UseVisualStyleBackColor = true;
			this->rubtoeu_rdbtn->CheckedChanged += gcnew System::EventHandler(this, &Form1::rubtoeu_rdbtn_CheckedChanged);
			// 
			// Form1
			// 
			this->AcceptButton = this->conv_btn;
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(537, 222);
			this->Controls->Add(this->rubtoeu_rdbtn);
			this->Controls->Add(this->eutorub_rdbtn);
			this->Controls->Add(this->res_dol_txtbox);
			this->Controls->Add(this->res_rub_txtbox);
			this->Controls->Add(this->change_k_txtbox);
			this->Controls->Add(this->convert_sum_txtbox);
			this->Controls->Add(this->Close_btn);
			this->Controls->Add(this->conv_btn);
			this->Controls->Add(this->doltorub_rdbtn);
			this->Controls->Add(this->rubtodol_rdbtn);
			this->Controls->Add(this->res_rub_lbl);
			this->Controls->Add(this->ravno_lbl);
			this->Controls->Add(this->res_dol_lbl);
			this->Controls->Add(this->conv_res_lbl);
			this->Controls->Add(this->conv_line_lbl);
			this->Controls->Add(this->change_k_lbl);
			this->Controls->Add(this->convert_sum_lbl);
			this->Controls->Add(this->in_data_lbl);
			this->Name = L"Form1";
			this->Text = L"APM оператор обменного пункта";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void rubtodol_rdbtn_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (rubtodol_rdbtn->Checked) {
		this->convert_sum_txtbox->Text = L"";
		this->res_dol_txtbox->Text = L"";
		this->res_rub_txtbox->Text = L"";
		}
	}
private: System::Void res_dol_lbl_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void convert_sum_txtbox_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
	if (Char::IsControl(e->KeyChar)) {
		return;
	}

	if (e->KeyChar == '-') {
		TextBox^ textBox = (TextBox^)sender;
		if (textBox->SelectionStart != 0 || textBox->Text->Contains("-")) {
			e->Handled = true;
		}
		return;
	}

	if (e->KeyChar == ',') {
		TextBox^ textBox = (TextBox^)sender;
		if (textBox->Text->Contains(",")) {
			e->Handled = true;
		}
		return;
	}

	if (!Char::IsDigit(e->KeyChar)) {
		e->Handled = true;
	}
}
private: System::Void change_k_txtbox_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
	if (Char::IsControl(e->KeyChar)) {
		return;
	}

	if (e->KeyChar == '-') {
		TextBox^ textBox = (TextBox^)sender;
		if (textBox->SelectionStart != 0 || textBox->Text->Contains("-")) {
			e->Handled = true;
		}
		return;
	}

	if (e->KeyChar == ',') {
		TextBox^ textBox = (TextBox^)sender;
		if (textBox->Text->Contains(",")) {
			e->Handled = true;
		}
		return;
	}

	if (!Char::IsDigit(e->KeyChar)) {
		e->Handled = true;
	}
}
private: System::Void doltorub_rdbtn_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (doltorub_rdbtn->Checked) {
		this->convert_sum_txtbox->Text = L"";
		this->res_dol_txtbox->Text = L"";
		this->res_rub_txtbox->Text = L"";
	}
}
private: System::Void convert_sum_txtbox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void Close_btn_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
private: System::Void conv_btn_Click(System::Object^ sender, System::EventArgs^ e) {
	double conv_sum, k;
	conv_sum = Convert::ToDouble(convert_sum_txtbox->Text);
	k = Convert::ToDouble(change_k_txtbox->Text);
	if (rubtodol_rdbtn->Checked || rubtoeu_rdbtn->Checked) {
		this->res_rub_txtbox->Text = Convert::ToString(conv_sum);
		this->res_dol_txtbox->Text = Convert::ToString(floor(conv_sum / k * 100) / 100);
	}
	else if (doltorub_rdbtn->Checked || eutorub_rdbtn->Checked) {
		this->res_dol_txtbox->Text = Convert::ToString(conv_sum);
		this->res_rub_txtbox->Text = Convert::ToString(floor(conv_sum / k * 100) / 100);
	}
}
private: System::Void change_k_txtbox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void change_k_lbl_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void eutorub_rdbtn_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (eutorub_rdbtn->Checked) {
		this->convert_sum_txtbox->Text = L"";
		this->res_dol_txtbox->Text = L"";
		this->res_rub_txtbox->Text = L"";
	}
}
private: System::Void rubtoeu_rdbtn_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	if (rubtoeu_rdbtn->Checked) {
		this->convert_sum_txtbox->Text = L"";
		this->res_dol_txtbox->Text = L"";
		this->res_rub_txtbox->Text = L"";
	}
}
private: System::Void res_dol_txtbox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void res_dol_txtbox_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
	e->Handled = true;
}
private: System::Void res_rub_txtbox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void res_rub_txtbox_KeyPress(System::Object^ sender, System::Windows::Forms::KeyPressEventArgs^ e) {
	e->Handled = true;
}
};
}
