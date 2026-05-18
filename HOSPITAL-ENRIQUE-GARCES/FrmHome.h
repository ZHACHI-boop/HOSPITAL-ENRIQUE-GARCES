#pragma once
#include "FrmLogin.h"
namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmHome
	/// </summary>
	public ref class FrmHome : public System::Windows::Forms::Form
	{
	public:
		FrmHome(void)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			//
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~FrmHome()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	protected:
	private: System::Windows::Forms::Button^ btnIngresar;
	private: System::Windows::Forms::Label^ lblSubtitulo;
	private: System::Windows::Forms::Label^ lblDev;



	protected:

	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->btnIngresar = (gcnew System::Windows::Forms::Button());
			this->lblSubtitulo = (gcnew System::Windows::Forms::Label());
			this->lblDev = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// lblTitulo
			// 
			this->lblTitulo->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTitulo->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(91)),
				static_cast<System::Int32>(static_cast<System::Byte>(148)));
			this->lblTitulo->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->lblTitulo->Location = System::Drawing::Point(99, 86);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(563, 41);
			this->lblTitulo->TabIndex = 0;
			this->lblTitulo->Text = L"HOSPITAL GENERAL ENRIQUE GARCÉS";
			this->lblTitulo->Click += gcnew System::EventHandler(this, &FrmHome::label1_Click);
			// 
			// btnIngresar
			// 
			this->btnIngresar->Anchor = System::Windows::Forms::AnchorStyles::None;
			this->btnIngresar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(91)),
				static_cast<System::Int32>(static_cast<System::Byte>(148)));
			this->btnIngresar->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnIngresar->Font = (gcnew System::Drawing::Font(L"Arial Black", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnIngresar->ForeColor = System::Drawing::Color::White;
			this->btnIngresar->Location = System::Drawing::Point(225, 248);
			this->btnIngresar->Name = L"btnIngresar";
			this->btnIngresar->Size = System::Drawing::Size(317, 54);
			this->btnIngresar->TabIndex = 1;
			this->btnIngresar->Text = L"INGRESAR AL SISTEMA";
			this->btnIngresar->UseVisualStyleBackColor = false;
			this->btnIngresar->Click += gcnew System::EventHandler(this, &FrmHome::btnIngresar_Click);
			// 
			// lblSubtitulo
			// 
			this->lblSubtitulo->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->lblSubtitulo->AutoSize = true;
			this->lblSubtitulo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblSubtitulo->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(91)),
				static_cast<System::Int32>(static_cast<System::Byte>(148)));
			this->lblSubtitulo->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->lblSubtitulo->Location = System::Drawing::Point(124, 146);
			this->lblSubtitulo->Name = L"lblSubtitulo";
			this->lblSubtitulo->Size = System::Drawing::Size(512, 41);
			this->lblSubtitulo->TabIndex = 2;
			this->lblSubtitulo->Text = L"Ministerio de Salud Pública - Quito";
			this->lblSubtitulo->Click += gcnew System::EventHandler(this, &FrmHome::label1_Click_1);
			// 
			// lblDev
			// 
			this->lblDev->Anchor = System::Windows::Forms::AnchorStyles::Bottom;
			this->lblDev->AutoSize = true;
			this->lblDev->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblDev->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(91)),
				static_cast<System::Int32>(static_cast<System::Byte>(148)));
			this->lblDev->ImageAlign = System::Drawing::ContentAlignment::TopCenter;
			this->lblDev->Location = System::Drawing::Point(124, 406);
			this->lblDev->Name = L"lblDev";
			this->lblDev->Size = System::Drawing::Size(492, 41);
			this->lblDev->TabIndex = 3;
			this->lblDev->Text = L"DESARROLLADO POR LUIS NIETO";
			this->lblDev->TextAlign = System::Drawing::ContentAlignment::BottomCenter;
			// 
			// FrmHome
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::WhiteSmoke;
			this->ClientSize = System::Drawing::Size(782, 553);
			this->Controls->Add(this->lblDev);
			this->Controls->Add(this->lblSubtitulo);
			this->Controls->Add(this->btnIngresar);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Name = L"FrmHome";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Hospital General Enrique Garces - Inicio";
			this->FormClosing += gcnew System::Windows::Forms::FormClosingEventHandler(this, &FrmHome::FrmHome_FormClosing);
			this->Load += gcnew System::EventHandler(this, &FrmHome::FrmHome_Load);
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnIngresar_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide();
		HOSPITALENRIQUEGARCES::FrmLogin^ ventanaLogin = gcnew HOSPITALENRIQUEGARCES::FrmLogin();
		ventanaLogin->ShowDialog();
		this->Show();
	}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label1_Click_1(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void FrmHome_FormClosing(System::Object^ sender, System::Windows::Forms::FormClosingEventArgs^ e) {
		Application::Exit();
	}
	private: System::Void FrmHome_Load(System::Object^ sender, System::EventArgs^ e) {
		if (!System::IO::File::Exists("usuarios.txt")) {
			System::IO::File::Create("usuarios.txt")->Close();
		}
	}
};
}
