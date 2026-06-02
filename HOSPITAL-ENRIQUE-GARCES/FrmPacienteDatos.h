#pragma once

namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmPacienteDatos
	/// </summary>
	public ref class FrmPacienteDatos : public System::Windows::Forms::Form
	{
	public:
		FrmPacienteDatos(void)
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
		~FrmPacienteDatos()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ lblBuscar;
	private: System::Windows::Forms::ComboBox^ cmbMedico;

	private: System::Windows::Forms::ComboBox^ cmbEspecialidad;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::ComboBox^ cmbHorario;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::DateTimePicker^ dtpFechaCita;
	private: System::Windows::Forms::Button^ btnConfirmarCita;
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
			this->lblBuscar = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->cmbEspecialidad = (gcnew System::Windows::Forms::ComboBox());
			this->cmbMedico = (gcnew System::Windows::Forms::ComboBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->dtpFechaCita = (gcnew System::Windows::Forms::DateTimePicker());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->cmbHorario = (gcnew System::Windows::Forms::ComboBox());
			this->btnConfirmarCita = (gcnew System::Windows::Forms::Button());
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
			this->lblTitulo->Size = System::Drawing::Size(505, 38);
			this->lblTitulo->TabIndex = 4;
			this->lblTitulo->Text = L"AGENDAMIENTO DE CITAS MÉDICAS";
			this->lblTitulo->Click += gcnew System::EventHandler(this, &FrmPacienteDatos::lblTitulo_Click);
			// 
			// panel1
			// 
			this->panel1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel1->Controls->Add(this->btnConfirmarCita);
			this->panel1->Controls->Add(this->cmbHorario);
			this->panel1->Controls->Add(this->label3);
			this->panel1->Controls->Add(this->dtpFechaCita);
			this->panel1->Controls->Add(this->label2);
			this->panel1->Controls->Add(this->cmbMedico);
			this->panel1->Controls->Add(this->cmbEspecialidad);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Controls->Add(this->lblBuscar);
			this->panel1->Location = System::Drawing::Point(19, 60);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(963, 341);
			this->panel1->TabIndex = 5;
			// 
			// lblBuscar
			// 
			this->lblBuscar->AutoSize = true;
			this->lblBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblBuscar->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->lblBuscar->Location = System::Drawing::Point(23, 17);
			this->lblBuscar->Name = L"lblBuscar";
			this->lblBuscar->Size = System::Drawing::Size(241, 28);
			this->lblBuscar->TabIndex = 6;
			this->lblBuscar->Text = L"Seleccione la Especialidad:";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(23, 77);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(303, 28);
			this->label1->TabIndex = 7;
			this->label1->Text = L"Seleccione el Médico Especialista:";
			this->label1->Click += gcnew System::EventHandler(this, &FrmPacienteDatos::label1_Click);
			// 
			// cmbEspecialidad
			// 
			this->cmbEspecialidad->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbEspecialidad->FormattingEnabled = true;
			this->cmbEspecialidad->Items->AddRange(gcnew cli::array< System::Object^  >(4) {
				L"Medicina General", L"Pediatría", L"Ginecología",
					L"Cardiología"
			});
			this->cmbEspecialidad->Location = System::Drawing::Point(348, 14);
			this->cmbEspecialidad->Name = L"cmbEspecialidad";
			this->cmbEspecialidad->Size = System::Drawing::Size(446, 36);
			this->cmbEspecialidad->TabIndex = 14;
			this->cmbEspecialidad->SelectedIndexChanged += gcnew System::EventHandler(this, &FrmPacienteDatos::cmbNivelTriaje_SelectedIndexChanged);
			// 
			// cmbMedico
			// 
			this->cmbMedico->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbMedico->FormattingEnabled = true;
			this->cmbMedico->Location = System::Drawing::Point(348, 69);
			this->cmbMedico->Name = L"cmbMedico";
			this->cmbMedico->Size = System::Drawing::Size(446, 36);
			this->cmbMedico->TabIndex = 15;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label2->Location = System::Drawing::Point(23, 142);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(269, 28);
			this->label2->TabIndex = 16;
			this->label2->Text = L"Seleccione la Fecha de la Cita:";
			// 
			// dtpFechaCita
			// 
			this->dtpFechaCita->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->dtpFechaCita->Location = System::Drawing::Point(348, 137);
			this->dtpFechaCita->Name = L"dtpFechaCita";
			this->dtpFechaCita->Size = System::Drawing::Size(383, 34);
			this->dtpFechaCita->TabIndex = 17;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label3->Location = System::Drawing::Point(23, 211);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(299, 28);
			this->label3->TabIndex = 18;
			this->label3->Text = L"Seleccione el Horario Disponible:";
			// 
			// cmbHorario
			// 
			this->cmbHorario->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbHorario->FormattingEnabled = true;
			this->cmbHorario->Items->AddRange(gcnew cli::array< System::Object^  >(4) { L"08:00 AM", L"09:30 AM", L"11:00 AM", L"02:00 PM" });
			this->cmbHorario->Location = System::Drawing::Point(348, 211);
			this->cmbHorario->Name = L"cmbHorario";
			this->cmbHorario->Size = System::Drawing::Size(446, 36);
			this->cmbHorario->TabIndex = 19;
			// 
			// btnConfirmarCita
			// 
			this->btnConfirmarCita->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->btnConfirmarCita->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnConfirmarCita->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnConfirmarCita->ForeColor = System::Drawing::Color::White;
			this->btnConfirmarCita->Location = System::Drawing::Point(22, 270);
			this->btnConfirmarCita->Name = L"btnConfirmarCita";
			this->btnConfirmarCita->Size = System::Drawing::Size(300, 50);
			this->btnConfirmarCita->TabIndex = 20;
			this->btnConfirmarCita->Text = L"Reservar y Agendar";
			this->btnConfirmarCita->UseVisualStyleBackColor = false;
			// 
			// btnRegresar
			// 
			this->btnRegresar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnRegresar->BackColor = System::Drawing::Color::Gray;
			this->btnRegresar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRegresar->ForeColor = System::Drawing::Color::White;
			this->btnRegresar->Location = System::Drawing::Point(672, 497);
			this->btnRegresar->Name = L"btnRegresar";
			this->btnRegresar->Size = System::Drawing::Size(325, 50);
			this->btnRegresar->TabIndex = 14;
			this->btnRegresar->Text = L"Regresar al Menú";
			this->btnRegresar->UseVisualStyleBackColor = false;
			this->btnRegresar->Click += gcnew System::EventHandler(this, &FrmPacienteDatos::btnRegresar_Click);
			// 
			// FrmPacienteDatos
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1009, 559);
			this->ControlBox = false;
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmPacienteDatos";
			this->Text = L"FrmPacienteDatos";
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void lblTitulo_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void cmbNivelTriaje_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
};
}
