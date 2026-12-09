/*gabriele caselli
3EINF
09/11/2026
Inserite in un array le temperature di una settimana. Al termine calcolate:
temperatura media
temperatura massima
temperatura minima
Realizzare un menu che contenga le seguenti opzioni:
1. inserisci temperature
2. visualizza temperature
3. cerca temperatura
4. statistiche (vedi parte 1)
0. esci
*/
#include <iostream>
using namespace std;

int main(){
	const int g=7;
	double temperatura[g];
	double media=0;
	double max_temperatura=0;
	double min_temperatura=0;
	double somma=0;
	int scelte;
	int tipo;

	cout<<"inserisci le seguenti scelte:"<<endl<<"1 inserisci temperature:"<<endl<<"2 visualizza temperature"<<endl<<"3 cerca temperature"<<endl<<"4 statistiche"<<endl<<"0 esci"<<endl;
	cin>>scelte;

	switch(scelte){

		case 1:
			for(int i=0;i<g;i++){
		
		cout<<"inserici la temperatura di ogni giorno della settimana espressa in gradi centigradi:\n";
		cin>>temperatura[i];
		
		}
		break;

		case 2:
			for(int i=0;i<g;i++){

				cout<<temperatura[i];

			}
		break;
		
		case 3:
			cout<<"inserisci la temperatua che vuoi visuallizzare:\n";
			cin>>tipo;

			if((tipo>7)||(tipo<0))
			cout<<"non esiste questa temperatura";

			for(int i=0;i<tipo;i++){

				if(i==tipo)
				cout<<temperatura[i];

			}

		break;

		case 4:
			for(int i=0;i<g;i++){
		
				cout<<"inserici la temperatura di ogni giorno della settimana espressa in gradi centigradi:\n";
				cin>>temperatura[i];
		
			}
	
			for(int i=0;i<g;i++){
	
				media=somma+=temperatura[i];
		
				if(temperatura[i]>max_temperatura)
					max_temperatura=temperatura[i];
		
				if(temperatura[i]<min_temperatura)
					min_temperatura=temperatura[i];
		
		}
		
				cout<<"ecco la media della tempeatura settimanale:\n"<<media<<endl;
				cout<<"ecco la temperatra minima che abbaimo raggiunto questa settimana:\n"<<min_temperatura<<endl;
				cout<<"ecco la temperatura massima che abbiamo raggiunto questa settimana:\n"<<max_temperatura<<endl;	
		break;

		default:
			cout<<"sei uscito";
	}
	return 0;
}