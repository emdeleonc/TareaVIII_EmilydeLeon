#include <iostream>
using namespace std;

double calcular_promedio(double suma, int cantidad) {
    return suma / cantidad;
}

string determinar_estado(double promedio) {
    if (promedio >= 61) {
        return "Aprobado";
    }else{
        return "Reprobado";
    }
}

string determinar_categoria(double promedio){
    if (promedio>=85 && promedio<=100) {
        return "Excelente";
    }else if(promedio>=70 && promedio<=84){
        return "Bueno";
    }else if (promedio>=61 && promedio<=69){
        return "Regular";
    }else{
        return "Deficiente";
    }
}

void mostrar_resultado(string nombre, string curso, double promedio, string estado, string categoria) {
    cout<<"\n-----Resultado final -----"<<endl;
    cout<<"Nombre: "<<nombre<<endl;
    cout<<"Curso: "<<curso<<endl;
    cout<<"Promedio: "<<promedio<<endl;
    cout<<"Estado: "<<estado<<endl;
    cout<<"Categoria: "<<categoria<<endl;
}

int main() {
    string nombre, curso;
    int cantidad;
    double nota, suma=0, promedio;

    cout<<"Desarrollado por Emily de Leon 9941-25-13659"<<endl;
    cout<<endl;

    cout<<"Ingrese el nombre del estudiante: ";
    getline(cin, nombre);
        cout<<"Ingrese el curso: ";
    getline(cin, curso);
    cout<<"Ingrese la cantidad de notas: ";
    cin>>cantidad;

    for (int ciclo=1; ciclo<=cantidad; ciclo++) {
        cout<<"Ingrese la nota "<<ciclo<<": ";
        cin>>nota;
        suma+=nota;
    }
    promedio = calcular_promedio(suma, cantidad);
    string estado = determinar_estado(promedio);
    string categoria = determinar_categoria(promedio);
    mostrar_resultado(nombre, curso, promedio, estado, categoria);

    return 0;
}