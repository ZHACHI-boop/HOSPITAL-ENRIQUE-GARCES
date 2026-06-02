#pragma once

using namespace System;

ref class LoginController {
public:
    static String^ ValidarCredenciales(String^ usuario, String^ contrasena) {
        if (String::IsNullOrWhiteSpace(usuario) || String::IsNullOrWhiteSpace(contrasena)) {
            return "VACIO";
        }

        if (usuario == "admin" && contrasena == "1234") return "Administrador";
        if (usuario == "doctor" && contrasena == "1234") return "Doctor";
        if (usuario == "enfermero" && contrasena == "1234") return "Enfermero";
        if (usuario == "paciente" && contrasena == "1234") return "Paciente";
        if (usuario == "boticario" && contrasena == "1234") return "Boticario";

        return "ERROR";
    }
};