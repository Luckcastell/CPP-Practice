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
return 0;
}
