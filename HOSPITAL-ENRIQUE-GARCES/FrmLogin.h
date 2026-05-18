#pragma once
#include "FrmAdmision.h"
#include "FrmMedico.h"
#include "FrmFarmacia.h"

using namespace System::IO;
using namespace System::Text;
namespace HOSPITALENRIQUEGARCES {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de FrmLogin
	/// </summary>
	public ref class FrmLogin : public System::Windows::Forms::Form
	{
	public:
		FrmLogin(void)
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
		~FrmLogin()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ pnlHeader;
	protected:
	private: System::Windows::Forms::Label^ lblTituloLogin;
	private: System::Windows::Forms::Label^ lblUsuario;

	private: System::Windows::Forms::TextBox^ txtCedula;
	private: System::Windows::Forms::Label^ lblContrasena;
	private: System::Windows::Forms::TextBox^ txtPassword;
	private: System::Windows::Forms::Button^ btnIniciarSesion;
	private: System::Windows::Forms::Button^ btnRegresar;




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
			this->pnlHeader = (gcnew System::Windows::Forms::Panel());
			this->lblTituloLogin = (gcnew System::Windows::Forms::Label());
			this->lblUsuario = (gcnew System::Windows::Forms::Label());
			this->txtCedula = (gcnew System::Windows::Forms::TextBox());
			this->lblContrasena = (gcnew System::Windows::Forms::Label());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->btnIniciarSesion = (gcnew System::Windows::Forms::Button());
			this->btnRegresar = (gcnew System::Windows::Forms::Button());
			this->pnlHeader->SuspendLayout();
			this->SuspendLayout();
			// 
			// pnlHeader
			// 
			this->pnlHeader->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(91)),
				static_cast<System::Int32>(static_cast<System::Byte>(148)));
			this->pnlHeader->Controls->Add(this->lblTituloLogin);
			this->pnlHeader->Dock = System::Windows::Forms::DockStyle::Top;
			this->pnlHeader->Location = System::Drawing::Point(0, 0);
			this->pnlHeader->Name = L"pnlHeader";
			this->pnlHeader->Size = System::Drawing::Size(432, 80);
			this->pnlHeader->TabIndex = 0;
			// 
			// lblTituloLogin
			// 
			this->lblTituloLogin->Anchor = System::Windows::Forms::AnchorStyles::Top;
			this->lblTituloLogin->AutoSize = true;
			this->lblTituloLogin->Font = (gcnew System::Drawing::Font(L"Segoe UI Black", 13.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTituloLogin->ForeColor = System::Drawing::Color::White;
			this->lblTituloLogin->Location = System::Drawing::Point(83, 24);
			this->lblTituloLogin->Name = L"lblTituloLogin";
			this->lblTituloLogin->Size = System::Drawing::Size(270, 31);
			this->lblTituloLogin->TabIndex = 0;
			this->lblTituloLogin->Text = L"CONTROL DE ACCESOS";
			this->lblTituloLogin->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// lblUsuario
			// 
			this->lblUsuario->AutoSize = true;
			this->lblUsuario->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblUsuario->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(26)), static_cast<System::Int32>(static_cast<System::Byte>(32)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->lblUsuario->Location = System::Drawing::Point(24, 130);
			this->lblUsuario->Name = L"lblUsuario";
			this->lblUsuario->Size = System::Drawing::Size(240, 25);
			this->lblUsuario->TabIndex = 1;
			this->lblUsuario->Text = L"Número de Cédula (Usuario):";
			this->lblUsuario->Click += gcnew System::EventHandler(this, &FrmLogin::lblUsuario_Click);
			// 
			// txtCedula
			// 
			this->txtCedula->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtCedula->Location = System::Drawing::Point(29, 158);
			this->txtCedula->MaxLength = 10;
			this->txtCedula->Name = L"txtCedula";
			this->txtCedula->Size = System::Drawing::Size(376, 34);
			this->txtCedula->TabIndex = 2;
			// 
			// lblContrasena
			// 
			this->lblContrasena->AutoSize = true;
			this->lblContrasena->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblContrasena->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(26)), static_cast<System::Int32>(static_cast<System::Byte>(32)),
				static_cast<System::Int32>(static_cast<System::Byte>(44)));
			this->lblContrasena->Location = System::Drawing::Point(24, 237);
			this->lblContrasena->Name = L"lblContrasena";
			this->lblContrasena->Size = System::Drawing::Size(205, 25);
			this->lblContrasena->TabIndex = 3;
			this->lblContrasena->Text = L"Contraseña Institucional:";
			// 
			// txtPassword
			// 
			this->txtPassword->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtPassword->Location = System::Drawing::Point(29, 265);
			this->txtPassword->MaxLength = 300;
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->PasswordChar = '*';
			this->txtPassword->Size = System::Drawing::Size(376, 34);
			this->txtPassword->TabIndex = 4;
			// 
			// btnIniciarSesion
			// 
			this->btnIniciarSesion->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(91)),
				static_cast<System::Int32>(static_cast<System::Byte>(148)));
			this->btnIniciarSesion->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnIniciarSesion->ForeColor = System::Drawing::Color::White;
			this->btnIniciarSesion->Location = System::Drawing::Point(89, 374);
			this->btnIniciarSesion->Name = L"btnIniciarSesion";
			this->btnIniciarSesion->Size = System::Drawing::Size(250, 45);
			this->btnIniciarSesion->TabIndex = 5;
			this->btnIniciarSesion->Text = L"INICIAR SESIÓN";
			this->btnIniciarSesion->UseVisualStyleBackColor = false;
			this->btnIniciarSesion->Click += gcnew System::EventHandler(this, &FrmLogin::btnIniciarSesion_Click);
			// 
			// btnRegresar
			// 
			this->btnRegresar->Anchor = System::Windows::Forms::AnchorStyles::Bottom;
			this->btnRegresar->Cursor = System::Windows::Forms::Cursors::Hand;
			this->btnRegresar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 10.2F, System::Drawing::FontStyle::Underline, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnRegresar->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(161)),
				static_cast<System::Int32>(static_cast<System::Byte>(222)));
			this->btnRegresar->Location = System::Drawing::Point(89, 445);
			this->btnRegresar->Name = L"btnRegresar";
			this->btnRegresar->Size = System::Drawing::Size(250, 36);
			this->btnRegresar->TabIndex = 6;
			this->btnRegresar->Text = L"Volver al Inicio";
			this->btnRegresar->TextAlign = System::Drawing::ContentAlignment::BottomCenter;
			this->btnRegresar->UseVisualStyleBackColor = true;
			this->btnRegresar->Click += gcnew System::EventHandler(this, &FrmLogin::btnRegresar_Click);
			// 
			// FrmLogin
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(244)), static_cast<System::Int32>(static_cast<System::Byte>(246)),
				static_cast<System::Int32>(static_cast<System::Byte>(249)));
			this->ClientSize = System::Drawing::Size(432, 503);
			this->Controls->Add(this->btnRegresar);
			this->Controls->Add(this->btnIniciarSesion);
			this->Controls->Add(this->txtPassword);
			this->Controls->Add(this->lblContrasena);
			this->Controls->Add(this->txtCedula);
			this->Controls->Add(this->lblUsuario);
			this->Controls->Add(this->pnlHeader);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximizeBox = false;
			this->Name = L"FrmLogin";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Hospital General Enrique Garcés - Control de Acceso";
			this->pnlHeader->ResumeLayout(false);
			this->pnlHeader->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void lblUsuario_Click(System::Object^ sender, System::EventArgs^ e) {
		}
	private: System::Void btnRegresar_Click(System::Object^ sender, System::EventArgs^ e) {
		// Cerramos esta ventana. Al ser llamada con ShowDialog(), 
		// el control regresará de inmediato al paso 4 del FrmHome.
		this->Close();
	}
	private: System::Void btnIniciarSesion_Click(System::Object^ sender, System::EventArgs^ e) {
		// 1. Capturar los datos ingresados por el usuario en la GUI
		String^ usuarioIngresado = txtCedula->Text->Trim();
		String^ passwordIngresado = txtPassword->Text;

		if (usuarioIngresado == "" || passwordIngresado == "") {
			MessageBox::Show("Por favor, llene todos los campos.", "Control de Accesos", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		String^ archivoRuta = "usuarios.txt";

		if (!File::Exists(archivoRuta)) {
			MessageBox::Show("Error del sistema: El archivo de persistencia no existe.", "Error Crítico", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		bool usuarioEncontrado = false;

		try {
			StreamReader^ sr = gcnew StreamReader(archivoRuta);
			String^ linea;

			while ((linea = sr->ReadLine()) != nullptr) {
				array<String^>^ datos = linea->Split(',');

				if (datos->Length >= 4) {
					String^ cedulaTxt = datos[0]->Trim();
					String^ passwordTxt = datos[1]->Trim();
					String^ nombreTxt = datos[2]->Trim();
					String^ rolTxt = datos[3]->Trim();

					if (usuarioIngresado == cedulaTxt && passwordIngresado == passwordTxt) {
						usuarioEncontrado = true;
						sr->Close(); // Cerramos el archivo inmediatamente al encontrar coincidencia

						// Mensaje de bienvenida personalizado con la identidad institucional
						MessageBox::Show("Bienvenido(a) al Sistema\n" + nombreTxt + " [" + rolTxt + "]",
							"Hospital Enrique Garcés", MessageBoxButtons::OK, MessageBoxIcon::Information);

						// 5. Ocultar el Login temporalmente
						this->Hide();

						// 6. Enrutar según el Rol Institucional usando estructuras condicionales limpias
						if (rolTxt == "Admision") {
							HOSPITALENRIQUEGARCES::FrmAdmision^ ventanaAdmision = gcnew HOSPITALENRIQUEGARCES::FrmAdmision();
							ventanaAdmision->ShowDialog();
						}
						else if (rolTxt == "Medico") {
							HOSPITALENRIQUEGARCES::FrmMedico^ ventanaMedico = gcnew HOSPITALENRIQUEGARCES::FrmMedico();
							ventanaMedico->ShowDialog();
						}
						else if (rolTxt == "Farmacia") {
							HOSPITALENRIQUEGARCES::FrmFarmacia^ ventanaFarmacia = gcnew HOSPITALENRIQUEGARCES::FrmFarmacia();
							ventanaFarmacia->ShowDialog();
						}
						else {
							MessageBox::Show("El rol asignado no cuenta con un módulo activo.", "Acceso Denegado", MessageBoxButtons::OK, MessageBoxIcon::Warning);
							this->Show(); // Si el rol es desconocido, reaparece el Login
						}

						// Después de que la ventana del módulo asignado se cierre por completo:
						this->Close(); // Cierra el Login de forma definitiva para retornar fluidamente al Home
						return;
					}
				}
			}

			sr->Close();

		}
		catch (Exception^ ex) {
			MessageBox::Show("Error al leer la base de datos local: " + ex->Message, "Error de Sistema", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		if (!usuarioEncontrado) {
			MessageBox::Show("Número de cédula o contraseña incorrectos.\nIntente nuevamente.", "Acceso Denegado", MessageBoxButtons::OK, MessageBoxIcon::Stop);
			txtPassword->Clear();
			txtCedula->Focus();
		}
	}
};
}
