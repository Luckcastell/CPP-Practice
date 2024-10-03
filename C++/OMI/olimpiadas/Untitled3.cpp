#include<iostream>
#include<stdlib.h>
#include<time.h>

using namespace std;

int main(){
	int personas, a, s, t, c=0, f=18;
	
	cout<<" ¿Cuantas personas vienen?"; cin>>s;
	
do{
	srand(time(NULL));
	a=1+rand()%(100);
	
	if(a>=f){
	cout<<"Siguiente persona\n";
	t++;
				}
	if(a<f){
	cout<<"Siguiente persona\n";
				}
	c++;
	system("pause");
	system("cls");
						
	}while(c!=s);	
cout<<" la cantidad de personas mayores de edad era: "<<t;

return 0;
}
