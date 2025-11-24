#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Alumno {
private:
    string nombre;
    double nota1;
    double nota2;
    double nota3;
    int edad;
    string estado;
public:
    Alumno(string nombre,int edad,double nota1,double nota2,double nota3)
    : nombre(nombre),nota1(nota1),nota2(nota2),nota3(nota3),edad(edad) {
        estaAprobado();
    }
    string getNombre() const { return nombre; }
    double getNota1() const { return nota1; }
    double getNota2() const { return nota2; }
    double getNota3() const { return nota3; }
    int getEdad() const { return edad; }
    string getEstado() const { return estado; }
    double calcularPromedio() const { return (nota1+nota2+nota3)/3; }
    bool estaAprobado() {
        double prom=calcularPromedio();
        if(prom>=7) {
            estado="aprobado";
            return true;
        } else {
            estado="desaprobado";
            return false;
        }
    }
};

int buscarAlumno(const vector<Alumno>& alumnos,const string& nombre) {
    for(size_t i=0;i<alumnos.size();i++) {
        if(alumnos[i].getNombre()==nombre) {
            return (int)i;
        }
    }
    return -1;
}

int main() {
    vector<Alumno> alumnos;
    string nombre;
    double nota1,nota2,nota3;
    int numAlumnos;
    int edad;
    cout<<"Ingrese el número de alumnos: ";
    cin>>numAlumnos;
    for(int i=0;i<numAlumnos;i++) {
        cout<<"Ingrese el nombre del alumno: ";
        cin>>nombre;
        cout<<"Ingrese la edad del alumno: ";
        cin>>edad;
        cout<<"Ingrese la nota 1 del alumno: ";
        cin>>nota1;
        cout<<"Ingrese la nota 2 del alumno: ";
        cin>>nota2;
        cout<<"Ingrese la nota 3 del alumno: ";
        cin>>nota3;
        alumnos.push_back(Alumno(nombre,edad,nota1,nota2,nota3));
    }
    cout<<"\nDatos de los alumnos:\n";
    for(size_t i=0;i<alumnos.size();i++) {
        const Alumno& alumno=alumnos[i];
        cout<<"Nombre: "<<alumno.getNombre()<<"\n";
        cout<<"Edad: "<<alumno.getEdad()<<"\n";
        cout<<"Nota 1: "<<alumno.getNota1()<<"\n";
        cout<<"Nota 2: "<<alumno.getNota2()<<"\n";
        cout<<"Nota 3: "<<alumno.getNota3()<<"\n";
        cout<<"Promedio: "<<alumno.calcularPromedio()<<"\n";
        cout<<"Estado: "<<alumno.getEstado()<<"\n\n";
    }
    cout<<"Ingrese el nombre del alumno a buscar: ";
    cin>>nombre;
    int pos=buscarAlumno(alumnos,nombre);
    if(pos!=-1) {
        Alumno a=alumnos[pos];
        cout<<"\nAlumno encontrado:\n";
        cout<<"Nombre: "<<a.getNombre()<<"\n";
        cout<<"Edad: "<<a.getEdad()<<"\n";
        cout<<"Nota 1: "<<a.getNota1()<<"\n";
        cout<<"Nota 2: "<<a.getNota2()<<"\n";
        cout<<"Nota 3: "<<a.getNota3()<<"\n";
        cout<<"Promedio: "<<a.calcularPromedio()<<"\n";
        cout<<"Estado: "<<a.getEstado()<<"\n";
    } else {
        cout<<"\nAlumno no encontrado.\n";
    }
    return 0;
}

