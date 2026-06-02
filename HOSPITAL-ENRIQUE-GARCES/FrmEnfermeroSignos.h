#pragma once

namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmEnfermeroSignos
	/// </summary>
	public ref class FrmEnfermeroSignos : public System::Windows::Forms::Form
	{
	public:
		FrmEnfermeroSignos(void)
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
		~FrmEnfermeroSignos()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Label^ lblBuscar;
	private: System::Windows::Forms::TextBox^ txtCedulaTriaje;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::TextBox^ txtSaturacion;
	private: System::Windows::Forms::TextBox^ txtFrecuencia;
	private: System::Windows::Forms::TextBox^ txtTemperatura;
	private: System::Windows::Forms::TextBox^ txtPresion;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::ComboBox^ cmbNivelTriaje;
	private: System::Windows::Forms::Button^ btnGuardarTriaje;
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
			this->txtCedulaTriaje = (gcnew System::Windows::Forms::TextBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->txtPresion = (gcnew System::Windows::Forms::TextBox());
			this->txtTemperatura = (gcnew System::Windows::Forms::TextBox());
			this->txtFrecuencia = (gcnew System::Windows::Forms::TextBox());
			this->txtSaturacion = (gcnew System::Windows::Forms::TextBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->cmbNivelTriaje = (gcnew System::Windows::Forms::ComboBox());
			this->btnGuardarTriaje = (gcnew System::Windows::Forms::Button());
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
			this->lblTitulo->Size = System::Drawing::Size(545, 38);
			this->lblTitulo->TabIndex = 2;
			this->lblTitulo->Text = L"REGISTRO DE TRIAJE Y SIGNOS VITALES";
			// 
			// panel1
			// 
			this->panel1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel1->BackColor = System::Drawing::Color::Gainsboro;
			this->panel1->Controls->Add(this->btnGuardarTriaje);
			this->panel1->Controls->Add(this->cmbNivelTriaje);
			this->panel1->Controls->Add(this->label5);
			this->panel1->Controls->Add(this->txtSaturacion);
			this->panel1->Controls->Add(this->txtFrecuencia);
			this->panel1->Controls->Add(this->txtTemperatura);
			this->panel1->Controls->Add(this->txtPresion);
			this->panel1->Controls->Add(this->label4);
			this->panel1->Controls->Add(this->label3);
			this->panel1->Controls->Add(this->label2);
			this->panel1->Controls->Add(this->label1);
			this->panel1->Controls->Add(this->txtCedulaTriaje);
			this->panel1->Controls->Add(this->lblBuscar);
			this->panel1->Location = System::Drawing::Point(19, 50);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(984, 430);
			this->panel1->TabIndex = 3;
			// 
			// lblBuscar
			// 
			this->lblBuscar->AutoSize = true;
			this->lblBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblBuscar->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->lblBuscar->Location = System::Drawing::Point(15, 14);
			this->lblBuscar->Name = L"lblBuscar";
			this->lblBuscar->Size = System::Drawing::Size(185, 28);
			this->lblBuscar->TabIndex = 1;
			this->lblBuscar->Text = L"Cédula del Paciente:";
			// 
			// txtCedulaTriaje
			// 
			this->txtCedulaTriaje->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtCedulaTriaje->Location = System::Drawing::Point(348, 14);
			this->txtCedulaTriaje->Name = L"txtCedulaTriaje";
			this->txtCedulaTriaje->Size = System::Drawing::Size(446, 34);
			this->txtCedulaTriaje->TabIndex = 3;
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label1->Location = System::Drawing::Point(15, 67);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(226, 28);
			this->label1->TabIndex = 4;
			this->label1->Text = L"Presión Arterial (mmHg):";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label2->Location = System::Drawing::Point(15, 124);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(162, 28);
			this->label2->TabIndex = 5;
			this->label2->Text = L"Temperatura (°C):";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label3->Location = System::Drawing::Point(15, 187);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(246, 28);
			this->label3->TabIndex = 6;
			this->label3->Text = L"Frecuencia Cardíaca (Rpm):";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label4->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label4->Location = System::Drawing::Point(15, 248);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(248, 28);
			this->label4->TabIndex = 7;
			this->label4->Text = L"Saturación de Oxígeno (%):";
			// 
			// txtPresion
			// 
			this->txtPresion->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtPresion->Location = System::Drawing::Point(348, 67);
			this->txtPresion->Name = L"txtPresion";
			this->txtPresion->Size = System::Drawing::Size(446, 34);
			this->txtPresion->TabIndex = 8;
			// 
			// txtTemperatura
			// 
			this->txtTemperatura->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtTemperatura->Location = System::Drawing::Point(348, 124);
			this->txtTemperatura->Name = L"txtTemperatura";
			this->txtTemperatura->Size = System::Drawing::Size(446, 34);
			this->txtTemperatura->TabIndex = 9;
			// 
			// txtFrecuencia
			// 
			this->txtFrecuencia->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtFrecuencia->Location = System::Drawing::Point(348, 187);
			this->txtFrecuencia->Name = L"txtFrecuencia";
			this->txtFrecuencia->Size = System::Drawing::Size(446, 34);
			this->txtFrecuencia->TabIndex = 10;
			// 
			// txtSaturacion
			// 
			this->txtSaturacion->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtSaturacion->Location = System::Drawing::Point(348, 248);
			this->txtSaturacion->Name = L"txtSaturacion";
			this->txtSaturacion->Size = System::Drawing::Size(446, 34);
			this->txtSaturacion->TabIndex = 11;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label5->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->label5->Location = System::Drawing::Point(15, 311);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(241, 28);
			this->label5->TabIndex = 12;
			this->label5->Text = L"Gravedad / Nivel de Triaje:";
			// 
			// cmbNivelTriaje
			// 
			this->cmbNivelTriaje->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbNivelTriaje->FormattingEnabled = true;
			this->cmbNivelTriaje->Items->AddRange(gcnew cli::array< System::Object^  >(4) {
				L"Rojo (Emergencia)", L"Naranja (Urgencia)",
					L"Amarillo (Prioritario)", L"Verde (No Urgente)"
			});
			this->cmbNivelTriaje->Location = System::Drawing::Point(348, 311);
			this->cmbNivelTriaje->Name = L"cmbNivelTriaje";
			this->cmbNivelTriaje->Size = System::Drawing::Size(446, 36);
			this->cmbNivelTriaje->TabIndex = 13;
			// 
			// btnGuardarTriaje
			// 
			this->btnGuardarTriaje->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->btnGuardarTriaje->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnGuardarTriaje->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnGuardarTriaje->ForeColor = System::Drawing::Color::White;
			this->btnGuardarTriaje->Location = System::Drawing::Point(20, 366);
			this->btnGuardarTriaje->Name = L"btnGuardarTriaje";
			this->btnGuardarTriaje->Size = System::Drawing::Size(320, 50);
			this->btnGuardarTriaje->TabIndex = 14;
			this->btnGuardarTriaje->Text = L"Guardar Datos de Triaje";
			this->btnGuardarTriaje->UseVisualStyleBackColor = false;
			// 
			// btnRegresar
			// 
			this->btnRegresar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnRegresar->BackColor = System::Drawing::Color::Gray;
			this->btnRegresar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRegresar->ForeColor = System::Drawing::Color::White;
			this->btnRegresar->Location = System::Drawing::Point(678, 500);
			this->btnRegresar->Name = L"btnRegresar";
			this->btnRegresar->Size = System::Drawing::Size(325, 50);
			this->btnRegresar->TabIndex = 15;
			this->btnRegresar->Text = L"Regresar al Menú";
			this->btnRegresar->UseVisualStyleBackColor = false;
			this->btnRegresar->Click += gcnew System::EventHandler(this, &FrmEnfermeroSignos::btnRegresar_Click);
			// 
			// FrmEnfermeroSignos
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1015, 562);
			this->ControlBox = false;
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmEnfermeroSignos";
			this->Text = L"FrmEnfermeroSignos";
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
};
}
