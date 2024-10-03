#include<iostream>
#include<math.h>

using namespace std;

int main(){

	int n1,n2, suma = 0, resta = 0, multiplicacion = 0, division= 0, potencia = 0;
	float raiz_cuadrada_de_a= 0, raiz_cuadrada_de_b= 0, raiz_cubica_de_a= 0, raiz_cubica_de_b= 0;
	
	cout<<"¿Cuanto vale a?: "; cin>>n1;
	cout<<"¿Y cuanto vale b?: "; cin>>n2;
	
	suma= n1 + n2;
	resta= n1 - n2;
	multiplicacion= n1 * n2; 
	division= n1 / n2;
	potencia= (pow(n1,n2)-0);
	raiz_cuadrada_de_a= (sqrt(n1));
	raiz_cuadrada_de_b= (sqrt(n2));
	raiz_cubica_de_a= (cbrt(n1));
	raiz_cubica_de_b= (cbrt(n2));
	
	cout<<"La suma es: "<<suma<<endl;
	cout<<"la resta es: "<<resta<<endl;
	cout<<"La multiplicacion es: "<<multiplicacion<<endl; 
	cout<<"La division es:"<<division<<endl;
	cout<<"La potencia es:"<<potencia<<endl;
	cout<<"La raiz cuadrada de a es:"<<raiz_cuadrada_de_a<<endl;
	cout<<"La raiz cuadrada de b es:"<<raiz_cuadrada_de_b<<endl;
	cout<<"La raiz cubica de a es:"<<raiz_cubica_de_a<<endl;
	cout<<"La raiz cubica de b es:"<<raiz_cubica_de_b<<endl;

	return 0;	
}
