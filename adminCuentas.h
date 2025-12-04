#include <iostream>
#include <fstream>
#include <string.h>
using namespace std;



struct empleado{
	private :
		char nombre[20];
	    int edad; 
	    float salario;
	public:
		empleado();
		void ingresardatos();
		void verdatos();
		void recuperarCuentas(int& _totEmp, empleado Em[]);
		void escribirCuentas (int totEmp, empleado Em[]);
};

void recuperarCuentas(int& _totEmp, empleado Em[]);
void escribirCuentas(int totEmp, empleado Emple[]);

empleado :: empleado(){
	strcpy(nombre,"FALTA");
	edad=0;
	salario=0;
}

void empleado::recuperarCuentas(int &_totEmp, empleado Em[]){
	ifstream archi;
	ofstream archi2;
	int longi;
	_totEmp=0;
	archi.open("cuentas.dat",ios::binary);
	
	if(archi.is_open()){
		archi.seekg(0,ios::end);
		longi=archi.tellg();
		_totEmp=longi/sizeof(empleado);
		archi.seekg(0, ios::beg);
		for(int i=0;i<_totEmp;i++)
		archi.read((char*)&Em[i],sizeof(empleado));
		archi.close();
    }
    else{
	archi2.open("cuentas.dat",ios::out);
	archi2.close();
    }
}

void empleado::escribirCuentas(int totEmp, empleado Em[]){
	ofstream archi;
	archi.open("cuentas.dat",ios::binary);
	archi.seekp(0,ios::beg);
	for(int i=0;i<totEmp;i++){
		archi.write((char*)(&Em[i]),sizeof(empleado));
	}
}


void empleado::ingresardatos() {
    cout << "Ingrese el nombre del empleado: ";
    cin.ignore();
    cin.getline(nombre, 20);

    cout << "Ingrese la edad del empleado: ";
    cin >> edad;

    cout << "Ingrese el salario del empleado: ";
    cin >> salario;
}

void empleado::verdatos() {
    cout << nombre << ", " 
         << edad << " anios, $" 
         << salario << endl;
}
