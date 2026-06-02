#pragma once

namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmAdminBloquear
	/// </summary>
	public ref class FrmAdminBloquear : public System::Windows::Forms::Form
	{
	public:
		FrmAdminBloquear(void)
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
		~FrmAdminBloquear()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Button^ btnCerrar;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ lblBuscar;
	private: System::Windows::Forms::TextBox^ txtCedulaBloquear;
	private: System::Windows::Forms::Button^ btnVerificar;
	private: System::Windows::Forms::CheckBox^ chkEstado;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ btnAplicarBloqueo;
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
			this->btnCerrar = (gcnew System::Windows::Forms::Button());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->lblBuscar = (gcnew System::Windows::Forms::Label());
			this->txtCedulaBloquear = (gcnew System::Windows::Forms::TextBox());
			this->btnVerificar = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->chkEstado = (gcnew System::Windows::Forms::CheckBox());
			this->btnAplicarBloqueo = (gcnew System::Windows::Forms::Button());
			this->panel1->SuspendLayout();
			this->SuspendLayout();
			// 
			// lblTitulo
			// 
			this->lblTitulo->AutoSize = true;
			this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 16.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTitulo->ForeColor = System::Drawing::Color::Gray;
			this->lblTitulo->Location = System::Drawing::Point(12, 9);
			this->lblTitulo->Name = L"lblTitulo";
			this->lblTitulo->Size = System::Drawing::Size(657, 38);
			this->lblTitulo->TabIndex = 0;
			this->lblTitulo->Text = L"CONTROL DE ACCESOS Y BLOQUEO DE CUENTAS";
			// 
			// btnCerrar
			// 
			this->btnCerrar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnCerrar->BackColor = System::Drawing::Color::Gray;
			this->btnCerrar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnCerrar->ForeColor = System::Drawing::Color::White;
			this->btnCerrar->Location = System::Drawing::Point(923, 462);
			this->btnCerrar->Name = L"btnCerrar";
			this->btnCerrar->Size = System::Drawing::Size(125, 50);
			this->btnCerrar->TabIndex = 1;
			this->btnCerrar->Text = L"Cerrar";
			this->btnCerrar->UseVisualStyleBackColor = false;
			this->btnCerrar->Click += gcnew System::EventHandler(this, &FrmAdminBloquear::button1_Click);
			// 
			// panel1
			// 
			this->panel1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel1->BackColor = System::Drawing::Color::Gainsboro;
			this->panel1->Controls->Add(this->btnAplicarBloqueo);
			this->panel1->Controls->Add(this->chkEstado);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Controls->Add(this->btnVerificar);
			this->panel1->Controls->Add(this->txtCedulaBloquear);
			this->panel1->Controls->Add(this->lblBuscar);
			this->panel1->Location = System::Drawing::Point(19, 65);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1018, 295);
			this->panel1->TabIndex = 2;
			// 
			// lblBuscar
			// 
			this->lblBuscar->AutoSize = true;
			this->lblBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblBuscar->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->lblBuscar->Location = System::Drawing::Point(18, 16);
			this->lblBuscar->Name = L"lblBuscar";
			this->lblBuscar->Size = System::Drawing::Size(248, 28);
			this->lblBuscar->TabIndex = 1;
			this->lblBuscar->Text = L"Ingrese Cédula del Usuario:";
			// 
			// txtCedulaBloquear
			// 
			this->txtCedulaBloquear->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtCedulaBloquear->Location = System::Drawing::Point(308, 13);
			this->txtCedulaBloquear->Name = L"txtCedulaBloquear";
			this->txtCedulaBloquear->Size = System::Drawing::Size(446, 34);
			this->txtCedulaBloquear->TabIndex = 2;
			// 
			// btnVerificar
			// 
			this->btnVerificar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Right));
			this->btnVerificar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnVerificar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnVerificar->ForeColor = System::Drawing::Color::White;
			this->btnVerificar->Location = System::Drawing::Point(772, 7);
			this->btnVerificar->Name = L"btnVerificar";
			this->btnVerificar->Size = System::Drawing::Size(230, 50);
			this->btnVerificar->TabIndex = 4;
			this->btnVerificar->Text = L"Verificar Estado";
			this->btnVerificar->UseVisualStyleBackColor = false;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(18, 102);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(188, 28);
			this->label1->TabIndex = 5;
			this->label1->Text = L"Estado de la Cuenta:";
			// 
			// chkEstado
			// 
			this->chkEstado->AutoSize = true;
			this->chkEstado->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->chkEstado->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->chkEstado->Location = System::Drawing::Point(226, 101);
			this->chkEstado->Name = L"chkEstado";
			this->chkEstado->Size = System::Drawing::Size(264, 32);
			this->chkEstado->TabIndex = 6;
			this->chkEstado->Text = L"Deshabilitada / Bloqueada";
			this->chkEstado->UseVisualStyleBackColor = true;
			// 
			// btnAplicarBloqueo
			// 
			this->btnAplicarBloqueo->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->btnAplicarBloqueo->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)), static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnAplicarBloqueo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnAplicarBloqueo->ForeColor = System::Drawing::Color::White;
			this->btnAplicarBloqueo->Location = System::Drawing::Point(23, 231);
			this->btnAplicarBloqueo->Name = L"btnAplicarBloqueo";
			this->btnAplicarBloqueo->Size = System::Drawing::Size(434, 50);
			this->btnAplicarBloqueo->TabIndex = 7;
			this->btnAplicarBloqueo->Text = L"Aplicar Cambios de Seguridad";
			this->btnAplicarBloqueo->UseVisualStyleBackColor = false;
			// 
			// FrmAdminBloquear
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1060, 524);
			this->ControlBox = false;
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->btnCerrar);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmAdminBloquear";
			this->Text = L"FrmAdminBloquear";
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	};
}
