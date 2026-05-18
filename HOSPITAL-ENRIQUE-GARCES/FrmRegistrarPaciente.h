#pragma once

namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmRegistrarPaciente
	/// </summary>
	public ref class FrmRegistrarPaciente : public System::Windows::Forms::Form
	{
	public:
		FrmRegistrarPaciente(void)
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
		~FrmRegistrarPaciente()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::GroupBox^ gbFormulario;
	protected:
	private: System::ComponentModel::BackgroundWorker^ backgroundWorker1;
	private: System::Windows::Forms::TextBox^ txtEdad;

	private: System::Windows::Forms::TextBox^ txtCedulaPaciente;
	private: System::Windows::Forms::ComboBox^ cmbGenero;


	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ txtApellidos;
	private: System::Windows::Forms::TextBox^ txtTelefono;
	private: System::Windows::Forms::TextBox^ txtNombres;
	private: System::Windows::Forms::Button^ btnGuardar;
	private: System::Windows::Forms::Button^ btnLimpiar;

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
			this->gbFormulario = (gcnew System::Windows::Forms::GroupBox());
			this->txtTelefono = (gcnew System::Windows::Forms::TextBox());
			this->txtNombres = (gcnew System::Windows::Forms::TextBox());
			this->txtApellidos = (gcnew System::Windows::Forms::TextBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->txtEdad = (gcnew System::Windows::Forms::TextBox());
			this->txtCedulaPaciente = (gcnew System::Windows::Forms::TextBox());
			this->cmbGenero = (gcnew System::Windows::Forms::ComboBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->backgroundWorker1 = (gcnew System::ComponentModel::BackgroundWorker());
			this->btnGuardar = (gcnew System::Windows::Forms::Button());
			this->btnLimpiar = (gcnew System::Windows::Forms::Button());
			this->gbFormulario->SuspendLayout();
			this->SuspendLayout();
			// 
			// gbFormulario
			// 
			this->gbFormulario->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->gbFormulario->Controls->Add(this->txtTelefono);
			this->gbFormulario->Controls->Add(this->txtNombres);
			this->gbFormulario->Controls->Add(this->txtApellidos);
			this->gbFormulario->Controls->Add(this->label6);
			this->gbFormulario->Controls->Add(this->label5);
			this->gbFormulario->Controls->Add(this->label4);
			this->gbFormulario->Controls->Add(this->label3);
			this->gbFormulario->Controls->Add(this->txtEdad);
			this->gbFormulario->Controls->Add(this->txtCedulaPaciente);
			this->gbFormulario->Controls->Add(this->cmbGenero);
			this->gbFormulario->Controls->Add(this->label2);
			this->gbFormulario->Controls->Add(this->label1);
			this->gbFormulario->Location = System::Drawing::Point(12, 28);
			this->gbFormulario->Name = L"gbFormulario";
			this->gbFormulario->Size = System::Drawing::Size(698, 308);
			this->gbFormulario->TabIndex = 0;
			this->gbFormulario->TabStop = false;
			this->gbFormulario->Text = L"REGISTRO DE PACIENTES";
			// 
			// txtTelefono
			// 
			this->txtTelefono->Location = System::Drawing::Point(361, 235);
			this->txtTelefono->Name = L"txtTelefono";
			this->txtTelefono->Size = System::Drawing::Size(205, 22);
			this->txtTelefono->TabIndex = 11;
			// 
			// txtNombres
			// 
			this->txtNombres->Location = System::Drawing::Point(80, 235);
			this->txtNombres->Name = L"txtNombres";
			this->txtNombres->Size = System::Drawing::Size(227, 22);
			this->txtNombres->TabIndex = 10;
			// 
			// txtApellidos
			// 
			this->txtApellidos->Location = System::Drawing::Point(80, 151);
			this->txtApellidos->Name = L"txtApellidos";
			this->txtApellidos->Size = System::Drawing::Size(227, 22);
			this->txtApellidos->TabIndex = 9;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(358, 215);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(64, 16);
			this->label6->TabIndex = 8;
			this->label6->Text = L"Teléfono:";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(358, 132);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(55, 16);
			this->label5->TabIndex = 7;
			this->label5->Text = L"Género:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(77, 215);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(66, 16);
			this->label4->TabIndex = 6;
			this->label4->Text = L"Nombres:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(77, 132);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(67, 16);
			this->label3->TabIndex = 5;
			this->label3->Text = L"Apellidos:";
			// 
			// txtEdad
			// 
			this->txtEdad->Location = System::Drawing::Point(361, 71);
			this->txtEdad->Name = L"txtEdad";
			this->txtEdad->Size = System::Drawing::Size(171, 22);
			this->txtEdad->TabIndex = 4;
			// 
			// txtCedulaPaciente
			// 
			this->txtCedulaPaciente->Location = System::Drawing::Point(80, 71);
			this->txtCedulaPaciente->Name = L"txtCedulaPaciente";
			this->txtCedulaPaciente->Size = System::Drawing::Size(227, 22);
			this->txtCedulaPaciente->TabIndex = 3;
			// 
			// cmbGenero
			// 
			this->cmbGenero->FormattingEnabled = true;
			this->cmbGenero->Location = System::Drawing::Point(361, 151);
			this->cmbGenero->Name = L"cmbGenero";
			this->cmbGenero->Size = System::Drawing::Size(171, 24);
			this->cmbGenero->TabIndex = 2;
			this->cmbGenero->Text = L"Selecionar...";
			this->cmbGenero->SelectedIndexChanged += gcnew System::EventHandler(this, &FrmRegistrarPaciente::cmbGenero_SelectedIndexChanged);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(358, 52);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(43, 16);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Edad:";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(77, 52);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(53, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Cédula:";
			this->label1->Click += gcnew System::EventHandler(this, &FrmRegistrarPaciente::label1_Click);
			// 
			// btnGuardar
			// 
			this->btnGuardar->Anchor = System::Windows::Forms::AnchorStyles::Right;
			this->btnGuardar->Location = System::Drawing::Point(146, 396);
			this->btnGuardar->Name = L"btnGuardar";
			this->btnGuardar->Size = System::Drawing::Size(113, 41);
			this->btnGuardar->TabIndex = 1;
			this->btnGuardar->Text = L"GUARDAR";
			this->btnGuardar->UseVisualStyleBackColor = true;
			// 
			// btnLimpiar
			// 
			this->btnLimpiar->Anchor = System::Windows::Forms::AnchorStyles::Left;
			this->btnLimpiar->Location = System::Drawing::Point(401, 396);
			this->btnLimpiar->Name = L"btnLimpiar";
			this->btnLimpiar->Size = System::Drawing::Size(113, 41);
			this->btnLimpiar->TabIndex = 2;
			this->btnLimpiar->Text = L"LIMPIAR";
			this->btnLimpiar->UseVisualStyleBackColor = true;
			// 
			// FrmRegistrarPaciente
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::White;
			this->ClientSize = System::Drawing::Size(722, 512);
			this->Controls->Add(this->btnLimpiar);
			this->Controls->Add(this->btnGuardar);
			this->Controls->Add(this->gbFormulario);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmRegistrarPaciente";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"FrmRegistrarPaciente";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->gbFormulario->ResumeLayout(false);
			this->gbFormulario->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void cmbGenero_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
}
};
}
