#pragma once

namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmMedicoHistorial
	/// </summary>
	public ref class FrmMedicoHistorial : public System::Windows::Forms::Form
	{
	public:
		FrmMedicoHistorial(void)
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
		~FrmMedicoHistorial()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ txtCedulaBuscar;

	private: System::Windows::Forms::TextBox^ txtAntecedentes;

	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Button^ btnBuscar;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ txtMotivo;
	private: System::Windows::Forms::Button^ btnGuardarHistorial;
	private: System::Windows::Forms::TextBox^ txtDiagnostico;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Button^ btnRegresar;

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
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->txtAntecedentes = (gcnew System::Windows::Forms::TextBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->btnBuscar = (gcnew System::Windows::Forms::Button());
			this->txtCedulaBuscar = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->txtMotivo = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->txtDiagnostico = (gcnew System::Windows::Forms::TextBox());
			this->btnGuardarHistorial = (gcnew System::Windows::Forms::Button());
			this->btnRegresar = (gcnew System::Windows::Forms::Button());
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
			this->lblTitulo->Size = System::Drawing::Size(509, 38);
			this->lblTitulo->TabIndex = 3;
			this->lblTitulo->Text = L"HISTORIAL CLÍNICO Y FICHA MÉDICA";
			// 
			// panel1
			// 
			this->panel1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel1->BackColor = System::Drawing::Color::Gainsboro;
			this->panel1->Controls->Add(this->btnGuardarHistorial);
			this->panel1->Controls->Add(this->txtDiagnostico);
			this->panel1->Controls->Add(this->label4);
			this->panel1->Controls->Add(this->txtMotivo);
			this->panel1->Controls->Add(this->label3);
			this->panel1->Controls->Add(this->txtAntecedentes);
			this->panel1->Controls->Add(this->label2);
			this->panel1->Controls->Add(this->btnBuscar);
			this->panel1->Controls->Add(this->txtCedulaBuscar);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Location = System::Drawing::Point(19, 62);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(972, 378);
			this->panel1->TabIndex = 4;
			// 
			// txtAntecedentes
			// 
			this->txtAntecedentes->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtAntecedentes->Location = System::Drawing::Point(399, 79);
			this->txtAntecedentes->Name = L"txtAntecedentes";
			this->txtAntecedentes->Size = System::Drawing::Size(366, 34);
			this->txtAntecedentes->TabIndex = 6;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label2->Location = System::Drawing::Point(15, 79);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(350, 28);
			this->label2->TabIndex = 5;
			this->label2->Text = L"Antecedentes Alergias / Enfermedades:";
			this->label2->Click += gcnew System::EventHandler(this, &FrmMedicoHistorial::label2_Click);
			// 
			// btnBuscar
			// 
			this->btnBuscar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnBuscar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnBuscar->ForeColor = System::Drawing::Color::White;
			this->btnBuscar->Location = System::Drawing::Point(834, 8);
			this->btnBuscar->Name = L"btnBuscar";
			this->btnBuscar->Size = System::Drawing::Size(125, 50);
			this->btnBuscar->TabIndex = 4;
			this->btnBuscar->Text = L"Buscar";
			this->btnBuscar->UseVisualStyleBackColor = false;
			// 
			// txtCedulaBuscar
			// 
			this->txtCedulaBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtCedulaBuscar->Location = System::Drawing::Point(399, 20);
			this->txtCedulaBuscar->Name = L"txtCedulaBuscar";
			this->txtCedulaBuscar->Size = System::Drawing::Size(366, 34);
			this->txtCedulaBuscar->TabIndex = 2;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(15, 20);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(185, 28);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Cédula del Paciente:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label3->Location = System::Drawing::Point(15, 153);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(268, 28);
			this->label3->TabIndex = 7;
			this->label3->Text = L"Motivo de la Consulta Actual:";
			this->label3->Click += gcnew System::EventHandler(this, &FrmMedicoHistorial::label3_Click);
			// 
			// txtMotivo
			// 
			this->txtMotivo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtMotivo->Location = System::Drawing::Point(399, 153);
			this->txtMotivo->Name = L"txtMotivo";
			this->txtMotivo->Size = System::Drawing::Size(366, 34);
			this->txtMotivo->TabIndex = 8;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label4->Location = System::Drawing::Point(15, 227);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(332, 28);
			this->label4->TabIndex = 9;
			this->label4->Text = L"Diagnóstico Clínico y Observaciones:";
			// 
			// txtDiagnostico
			// 
			this->txtDiagnostico->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtDiagnostico->Location = System::Drawing::Point(399, 227);
			this->txtDiagnostico->Multiline = true;
			this->txtDiagnostico->Name = L"txtDiagnostico";
			this->txtDiagnostico->Size = System::Drawing::Size(366, 22);
			this->txtDiagnostico->TabIndex = 10;
			// 
			// btnGuardarHistorial
			// 
			this->btnGuardarHistorial->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->btnGuardarHistorial->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)),
				static_cast<System::Int32>(static_cast<System::Byte>(46)), static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnGuardarHistorial->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnGuardarHistorial->ForeColor = System::Drawing::Color::White;
			this->btnGuardarHistorial->Location = System::Drawing::Point(20, 306);
			this->btnGuardarHistorial->Name = L"btnGuardarHistorial";
			this->btnGuardarHistorial->Size = System::Drawing::Size(400, 50);
			this->btnGuardarHistorial->TabIndex = 11;
			this->btnGuardarHistorial->Text = L"Actualizar Ficha Clínica";
			this->btnGuardarHistorial->UseVisualStyleBackColor = false;
			// 
			// btnRegresar
			// 
			this->btnRegresar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnRegresar->BackColor = System::Drawing::Color::Gray;
			this->btnRegresar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRegresar->ForeColor = System::Drawing::Color::White;
			this->btnRegresar->Location = System::Drawing::Point(666, 482);
			this->btnRegresar->Name = L"btnRegresar";
			this->btnRegresar->Size = System::Drawing::Size(325, 50);
			this->btnRegresar->TabIndex = 11;
			this->btnRegresar->Text = L"Regresar al Menú";
			this->btnRegresar->UseVisualStyleBackColor = false;
			this->btnRegresar->Click += gcnew System::EventHandler(this, &FrmMedicoHistorial::btnRegresar_Click);
			// 
			// FrmMedicoHistorial
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1003, 544);
			this->ControlBox = false;
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmMedicoHistorial";
			this->Text = L"FrmMedicoHistorial";
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void label3_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
};
}
