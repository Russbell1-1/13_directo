#include <iostream>
#include <stdlib.h>
#include <iomanip>
#include <conio.h>
#include <windows.h>
#include "adminCuentas.h"
#include "menus.h"
using namespace std;

int main(){
    int totEmp = 0;
    empleado Emple[100];
    bool salir = false;

    empleado gestor;
    gestor.recuperarCuentas(totEmp, Emple);

    menu mimenu;
    mimenu.agregar("Ver empleados registrados", '1');
    mimenu.agregar("Agregar empleado a la planilla", '2');
    mimenu.agregar("Modificar datos de empleado",'3');
    mimenu.agregar("Eliminar empleado del registro",'4');
    mimenu.agregar("Finalizar aplicacion",'s');

    do {
        system("cls");
        cout << "MANTENIMIENTO DE PLANILLA MENSUAL\n\n";

        mimenu.ver();

        switch (mimenu.capturar()) {
            case '1':
                //imprimirCuentas(totEmp, Emple);
            break;

            case '2':
                //agregarCuenta(totEmp, Emple);
            break;

            case '3':
            break;

            case '4':
                //eliminarCuenta(totEmp, Emple);
            break;

            case 's':
                salir = true;
            break;
        }

        if(!salir) {
            cout << "\n\nPresione cualquier tecla para regresar al menu.";
            getch();
        }

    } while (!salir);

    gestor.escribirCuentas(totEmp, Emple);

    Sleep(1500);

    // ⚠️ EVITA QUE LA CONSOLA SE CIERRE AUTOMÁTICAMENTE
    system("pause");

    return 0;
}