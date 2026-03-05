#pragma once

namespace Proyecto {

    using namespace System;
    using namespace System::Windows::Forms;
    using namespace System::IO;

    public ref class MyForm : public Form
    {
    public:
        MyForm(void)
        {
            InitializeComponent();
        }

    private:

        // Cajas de texto para capturar información
        TextBox^ txtNombre;
        TextBox^ txtApPat;
        TextBox^ txtApMat;
        TextBox^ txtFecha;
        TextBox^ txtCurp;
        TextBox^ txtDomicilio;

        // Botón para guardar datos
        Button^ btnGuardar;

        // Método que inicializa los controles
        void InitializeComponent(void)
        {
            this->Text = "Registro de Persona";
            this->Width = 400;
            this->Height = 350;

            Label^ l1 = gcnew Label();
            l1->Text = "Nombre(s)";
            l1->Top = 20;
            l1->Left = 20;

            txtNombre = gcnew TextBox();
            txtNombre->Top = 20;
            txtNombre->Left = 150;

            Label^ l2 = gcnew Label();
            l2->Text = "Apellido Paterno";
            l2->Top = 50;
            l2->Left = 20;

            txtApPat = gcnew TextBox();
            txtApPat->Top = 50;
            txtApPat->Left = 150;

            Label^ l3 = gcnew Label();
            l3->Text = "Apellido Materno";
            l3->Top = 80;
            l3->Left = 20;

            txtApMat = gcnew TextBox();
            txtApMat->Top = 80;
            txtApMat->Left = 150;

            Label^ l4 = gcnew Label();
            l4->Text = "Fecha Nacimiento";
            l4->Top = 110;
            l4->Left = 20;

            txtFecha = gcnew TextBox();
            txtFecha->Top = 110;
            txtFecha->Left = 150;

            Label^ l5 = gcnew Label();
            l5->Text = "CURP";
            l5->Top = 140;
            l5->Left = 20;

            txtCurp = gcnew TextBox();
            txtCurp->Top = 140;
            txtCurp->Left = 150;

            Label^ l6 = gcnew Label();
            l6->Text = "Domicilio";
            l6->Top = 170;
            l6->Left = 20;

            txtDomicilio = gcnew TextBox();
            txtDomicilio->Top = 170;
            txtDomicilio->Left = 150;

            // Botón guardar
            btnGuardar = gcnew Button();
            btnGuardar->Text = "Guardar";
            btnGuardar->Top = 210;
            btnGuardar->Left = 150;

            // Evento click del botón
            btnGuardar->Click += gcnew EventHandler(this, &MyForm::guardarDatos);

            // Agregar controles al formulario
            this->Controls->Add(l1);
            this->Controls->Add(txtNombre);
            this->Controls->Add(l2);
            this->Controls->Add(txtApPat);
            this->Controls->Add(l3);
            this->Controls->Add(txtApMat);
            this->Controls->Add(l4);
            this->Controls->Add(txtFecha);
            this->Controls->Add(l5);
            this->Controls->Add(txtCurp);
            this->Controls->Add(l6);
            this->Controls->Add(txtDomicilio);
            this->Controls->Add(btnGuardar);
        }

        // Evento que guarda los datos en archivo
        void guardarDatos(Object^ sender, EventArgs^ e)
        {
            // Crear o abrir archivo para agregar datos
            StreamWriter^ archivo = gcnew StreamWriter("datos.txt", true);

            // Escribir información en el archivo
            archivo->WriteLine("Nombre: " + txtNombre->Text);
            archivo->WriteLine("Apellido Paterno: " + txtApPat->Text);
            archivo->WriteLine("Apellido Materno: " + txtApMat->Text);
            archivo->WriteLine("Fecha Nacimiento: " + txtFecha->Text);
            archivo->WriteLine("CURP: " + txtCurp->Text);
            archivo->WriteLine("Domicilio: " + txtDomicilio->Text);
            archivo->WriteLine("---------------------------");

            // Cerrar archivo
            archivo->Close();

            MessageBox::Show("Datos guardados correctamente");
        }
    };
}