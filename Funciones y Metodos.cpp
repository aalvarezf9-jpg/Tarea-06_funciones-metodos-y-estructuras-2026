#include <iostream>
using namespace std;
/*
//funcion sume dos variables
int suma(int num1,int num2){
	int resultado = 0;
	resultado = num1+num2;
	return resultado;
}
*/

/*
int suma(int num1,int num2, int num3){
	int resultado = 0;
	resultado = num1+num2+num3;
	return resultado;
}

int resta(int num1,int num2){
	int resultado = 0;
	resultado = num1-num2;
	return resultado;
}
*/

//metodo
void suma(int &num1,int &num2){
	int resultado = 0;
	num1+=1;//11
	num2+=1;//21
	resultado = num1+num2;
	cout<<resultado<<endl;
}


main(){
	/*
	cout<<suma(10,20)<<endl;
	cout<<suma(50,70)<<endl;
	cout<<suma(90,10)<<endl;
	*/
	/*
	cout<<suma(10,20)<<endl;
	cout<<resta(10,20)<<endl;
	*/
	/*
	cout<<suma(10,20)<<endl;
	cout<<suma(10,20)<<endl;
	*/
	int a=10, b=20;
	suma (a,b);
	cout<<"a: "<<a<<endl;
	cout<<"b: "<<b<<endl;
	
	system("pause");
}
