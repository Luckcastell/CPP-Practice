#include<iostream>
#include<stdlib.h>
#include<time.h>

using namespace std;

int main(){
int fecha, edad = 0, d=1900,e=2020, f=2002,personas, a, s, t, c=0, g=18;
char nombre[100], apellido[100]; 	
	do{
	
	cout<<" ¿En que año nacio?"; cin>>fecha;
	
	if(fecha>e){
	cout<<"Usted viene del futuro\n";
				}
	if(fecha<d){
	cout<<"Usted es muy viejo para este programa\n";
				}
	if(fecha>f){
	cout<<"Eres muy joven para este programa\n";
				}
							
	}while((fecha>=1900) && (fecha<=2002));	
cout<<"Su edad"<<fecha, cout<<" es buena para este programa\n";
system("pause");
system("cls");
cout<<"¿Cual es tu nombre?\n";cin>>nombre;
cout<<"¿Y tu apellido?\n";cin>>apellido;
cout<<" Tu nombre es:"<<nombre;
cout<<" "<<apellido;

system("pause");
system("cls");
	cout<<" ¿Cuantas personas vienen?"; cin>>s;
	
do{
	srand(time(NULL));
	a=1+rand()%(100);
	
	if(a>=g){
	cout<<"Siguiente persona\n";
	t++;
				}
	if(a<g){
	cout<<"Siguiente persona\n";
				}
	c++;
	system("pause");
	system("cls");
						
	}while(c!=s);	
cout<<" la cantidad de personas mayores de edad era: "<<t;

	
return 0;
}
