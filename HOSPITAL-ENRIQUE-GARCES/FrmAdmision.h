#pragma once
#include "FrmRegistrarPaciente.h"

namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmAdmision
	/// </summary>
	public ref class FrmAdmision : public System::Windows::Forms::Form
	{
	public:
		FrmAdmision(void)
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
		~FrmAdmision()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ archivoToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiCerrarSesion;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiSalir;
	private: System::Windows::Forms::ToolStripMenuItem^ gestiónDePacientesToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiMenuRegistrar;

	private: System::Windows::Forms::ToolStripMenuItem^ tsmiMenuListar;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiMenuBuscarEditar;
	private: System::Windows::Forms::ToolStripMenuItem^ citasMédicasToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ tsmiMenuAsignarCita;
	private: System::Windows::Forms::Panel^ pnlContenedorPrincipal;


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
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->archivoToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tsmiCerrarSesion = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tsmiSalir = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->gestiónDePacientesToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tsmiMenuRegistrar = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tsmiMenuListar = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tsmiMenuBuscarEditar = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->citasMédicasToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->tsmiMenuAsignarCita = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->pnlContenedorPrincipal = (gcnew System::Windows::Forms::Panel());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->archivoToolStripMenuItem,
					this->gestiónDePacientesToolStripMenuItem, this->citasMédicasToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(832, 30);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// archivoToolStripMenuItem
			// 
			this->archivoToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->tsmiCerrarSesion,
					this->tsmiSalir
			});
			this->archivoToolStripMenuItem->Name = L"archivoToolStripMenuItem";
			this->archivoToolStripMenuItem->Size = System::Drawing::Size(73, 24);
			this->archivoToolStripMenuItem->Text = L"Archivo";
			// 
			// tsmiCerrarSesion
			// 
			this->tsmiCerrarSesion->Name = L"tsmiCerrarSesion";
			this->tsmiCerrarSesion->Size = System::Drawing::Size(202, 26);
			this->tsmiCerrarSesion->Text = L"Cerrar Sesión";
			// 
			// tsmiSalir
			// 
			this->tsmiSalir->Name = L"tsmiSalir";
			this->tsmiSalir->Size = System::Drawing::Size(202, 26);
			this->tsmiSalir->Text = L"Salir del Sistema";
			// 
			// gestiónDePacientesToolStripMenuItem
			// 
			this->gestiónDePacientesToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->tsmiMenuRegistrar,
					this->tsmiMenuListar, this->tsmiMenuBuscarEditar
			});
			this->gestiónDePacientesToolStripMenuItem->Name = L"gestiónDePacientesToolStripMenuItem";
			this->gestiónDePacientesToolStripMenuItem->Size = System::Drawing::Size(159, 24);
			this->gestiónDePacientesToolStripMenuItem->Text = L"Gestión de Pacientes";
			// 
			// tsmiMenuRegistrar
			// 
			this->tsmiMenuRegistrar->Name = L"tsmiMenuRegistrar";
			this->tsmiMenuRegistrar->Size = System::Drawing::Size(274, 26);
			this->tsmiMenuRegistrar->Text = L"Registrar Nuevo Paciente";
			this->tsmiMenuRegistrar->Click += gcnew System::EventHandler(this, &FrmAdmision::tsmiMenuRegistrar_Click);
			// 
			// tsmiMenuListar
			// 
			this->tsmiMenuListar->Name = L"tsmiMenuListar";
			this->tsmiMenuListar->Size = System::Drawing::Size(274, 26);
			this->tsmiMenuListar->Text = L"Listar Pacientes Registrados";
			// 
			// tsmiMenuBuscarEditar
			// 
			this->tsmiMenuBuscarEditar->Name = L"tsmiMenuBuscarEditar";
			this->tsmiMenuBuscarEditar->Size = System::Drawing::Size(274, 26);
			this->tsmiMenuBuscarEditar->Text = L"Buscar / Editar Paciente";
			// 
			// citasMédicasToolStripMenuItem
			// 
			this->citasMédicasToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->tsmiMenuAsignarCita });
			this->citasMédicasToolStripMenuItem->Name = L"citasMédicasToolStripMenuItem";
			this->citasMédicasToolStripMenuItem->Size = System::Drawing::Size(114, 24);
			this->citasMédicasToolStripMenuItem->Text = L"Citas Médicas";
			// 
			// tsmiMenuAsignarCita
			// 
			this->tsmiMenuAsignarCita->Name = L"tsmiMenuAsignarCita";
			this->tsmiMenuAsignarCita->Size = System::Drawing::Size(172, 26);
			this->tsmiMenuAsignarCita->Text = L"Asignar Cita";
			// 
			// pnlContenedorPrincipal
			// 
			this->pnlContenedorPrincipal->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)),
				static_cast<System::Int32>(static_cast<System::Byte>(246)), static_cast<System::Int32>(static_cast<System::Byte>(249)));
			this->pnlContenedorPrincipal->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pnlContenedorPrincipal->Location = System::Drawing::Point(0, 30);
			this->pnlContenedorPrincipal->Name = L"pnlContenedorPrincipal";
			this->pnlContenedorPrincipal->Size = System::Drawing::Size(832, 573);
			this->pnlContenedorPrincipal->TabIndex = 1;
			// 
			// FrmAdmision
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)), static_cast<System::Int32>(static_cast<System::Byte>(246)),
				static_cast<System::Int32>(static_cast<System::Byte>(249)));
			this->ClientSize = System::Drawing::Size(832, 603);
			this->Controls->Add(this->pnlContenedorPrincipal);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"FrmAdmision";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Hospital General Enrique Garcés - Módulo de Admisión y Registro";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void gbFormulario_Enter(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void tsmiMenuRegistrar_Click(System::Object^ sender, System::EventArgs^ e) {
		// 1. Limpiamos cualquier otra ventana que estuviera abierta antes en el panel
		this->pnlContenedorPrincipal->Controls->Clear();

		// 2. Instanciamos de forma administrada nuestra primera ventana independiente
		HOSPITALENRIQUEGARCES::FrmRegistrarPaciente^ ventanaHija = gcnew HOSPITALENRIQUEGARCES::FrmRegistrarPaciente();

		// 3. Configuraciones obligatorias de integración
		ventanaHija->TopLevel = false; // Le quita el comportamiento de ventana flotante externa
		ventanaHija->Dock = System::Windows::Forms::DockStyle::Fill;

		// 4. Metemos la ventana al panel y la encendemos
		this->pnlContenedorPrincipal->Controls->Add(ventanaHija);
		ventanaHija->Show();
	}
};
}
