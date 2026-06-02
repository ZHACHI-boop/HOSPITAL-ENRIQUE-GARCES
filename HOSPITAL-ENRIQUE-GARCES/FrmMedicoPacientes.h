#pragma once

namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmMedicoPacientes
	/// </summary>
	public ref class FrmMedicoPacientes : public System::Windows::Forms::Form
	{
	public:
		FrmMedicoPacientes(void)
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
		~FrmMedicoPacientes()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Label^ lblBuscar;

	private: System::Windows::Forms::ComboBox^ cmbFiltroCitas;
	private: System::Windows::Forms::Button^ btnFiltrar;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::DataGridView^ dgvCitas;
	private: System::Windows::Forms::Button^ btnAtender;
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
			this->lblBuscar = (gcnew System::Windows::Forms::Label());
			this->cmbFiltroCitas = (gcnew System::Windows::Forms::ComboBox());
			this->btnFiltrar = (gcnew System::Windows::Forms::Button());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->dgvCitas = (gcnew System::Windows::Forms::DataGridView());
			this->btnAtender = (gcnew System::Windows::Forms::Button());
			this->btnRegresar = (gcnew System::Windows::Forms::Button());
			this->panel1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvCitas))->BeginInit();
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
			this->lblTitulo->Size = System::Drawing::Size(512, 38);
			this->lblTitulo->TabIndex = 3;
			this->lblTitulo->Text = L"AGENDA DE CITAS MÉDICAS DEL DÍA";
			this->lblTitulo->Click += gcnew System::EventHandler(this, &FrmMedicoPacientes::lblTitulo_Click);
			// 
			// lblBuscar
			// 
			this->lblBuscar->AutoSize = true;
			this->lblBuscar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblBuscar->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->lblBuscar->Location = System::Drawing::Point(13, 30);
			this->lblBuscar->Name = L"lblBuscar";
			this->lblBuscar->Size = System::Drawing::Size(293, 28);
			this->lblBuscar->TabIndex = 4;
			this->lblBuscar->Text = L"Filtrar por Especialidad / Estado:";
			// 
			// cmbFiltroCitas
			// 
			this->cmbFiltroCitas->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->cmbFiltroCitas->FormattingEnabled = true;
			this->cmbFiltroCitas->Location = System::Drawing::Point(350, 27);
			this->cmbFiltroCitas->Name = L"cmbFiltroCitas";
			this->cmbFiltroCitas->Size = System::Drawing::Size(381, 36);
			this->cmbFiltroCitas->TabIndex = 6;
			// 
			// btnFiltrar
			// 
			this->btnFiltrar->Anchor = System::Windows::Forms::AnchorStyles::Right;
			this->btnFiltrar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnFiltrar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnFiltrar->ForeColor = System::Drawing::Color::White;
			this->btnFiltrar->Location = System::Drawing::Point(737, 21);
			this->btnFiltrar->Name = L"btnFiltrar";
			this->btnFiltrar->Size = System::Drawing::Size(125, 50);
			this->btnFiltrar->TabIndex = 7;
			this->btnFiltrar->Text = L"Filtrar";
			this->btnFiltrar->UseVisualStyleBackColor = false;
			// 
			// panel1
			// 
			this->panel1->Anchor = static_cast<System::Windows::Forms::AnchorStyles>(((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->panel1->BackColor = System::Drawing::Color::Gainsboro;
			this->panel1->Controls->Add(this->lblBuscar);
			this->panel1->Controls->Add(this->btnFiltrar);
			this->panel1->Controls->Add(this->cmbFiltroCitas);
			this->panel1->Location = System::Drawing::Point(12, 50);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(880, 100);
			this->panel1->TabIndex = 8;
			// 
			// dgvCitas
			// 
			this->dgvCitas->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((((System::Windows::Forms::AnchorStyles::Top | System::Windows::Forms::AnchorStyles::Bottom)
				| System::Windows::Forms::AnchorStyles::Left)
				| System::Windows::Forms::AnchorStyles::Right));
			this->dgvCitas->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvCitas->Location = System::Drawing::Point(12, 191);
			this->dgvCitas->Name = L"dgvCitas";
			this->dgvCitas->RowHeadersWidth = 51;
			this->dgvCitas->RowTemplate->Height = 24;
			this->dgvCitas->Size = System::Drawing::Size(880, 150);
			this->dgvCitas->TabIndex = 9;
			// 
			// btnAtender
			// 
			this->btnAtender->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Left));
			this->btnAtender->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(34)), static_cast<System::Int32>(static_cast<System::Byte>(46)),
				static_cast<System::Int32>(static_cast<System::Byte>(96)));
			this->btnAtender->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnAtender->ForeColor = System::Drawing::Color::White;
			this->btnAtender->Location = System::Drawing::Point(12, 480);
			this->btnAtender->Name = L"btnAtender";
			this->btnAtender->Size = System::Drawing::Size(325, 50);
			this->btnAtender->TabIndex = 8;
			this->btnAtender->Text = L"Iniciar Atención";
			this->btnAtender->UseVisualStyleBackColor = false;
			// 
			// btnRegresar
			// 
			this->btnRegresar->Anchor = static_cast<System::Windows::Forms::AnchorStyles>((System::Windows::Forms::AnchorStyles::Bottom | System::Windows::Forms::AnchorStyles::Right));
			this->btnRegresar->BackColor = System::Drawing::Color::Gray;
			this->btnRegresar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 13.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRegresar->ForeColor = System::Drawing::Color::White;
			this->btnRegresar->Location = System::Drawing::Point(567, 480);
			this->btnRegresar->Name = L"btnRegresar";
			this->btnRegresar->Size = System::Drawing::Size(325, 50);
			this->btnRegresar->TabIndex = 10;
			this->btnRegresar->Text = L"Regresar al Menú";
			this->btnRegresar->UseVisualStyleBackColor = false;
			this->btnRegresar->Click += gcnew System::EventHandler(this, &FrmMedicoPacientes::btnRegresar_Click);
			// 
			// FrmMedicoPacientes
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(904, 542);
			this->ControlBox = false;
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->btnAtender);
			this->Controls->Add(this->dgvCitas);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->lblTitulo);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"FrmMedicoPacientes";
			this->Text = L"FrmMedicoPacientes";
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvCitas))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void lblTitulo_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
};
}
