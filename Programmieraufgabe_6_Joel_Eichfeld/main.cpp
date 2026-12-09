// ******************************************************************************************
// * Programmieraufgabe 6 - Wetterstation (Vererbung und rein virtuelle Methoden in C++)
// *
// * Autor: Joel Eichfeld [jo.eichfeld@gmail.com]
// * Projekt: Programmaufgabe 6 Wetterstation
// * Datum: 09.12.2026
// *
// * Beschreibung:
// * Hauptprogramm der Wetterstation. Es werden je ein Luftfeuchtigkeits-, Wind- und
// * Temperatursensor angelegt. Ueber ein Menue in einer Schleife kann der Benutzer
// * die Messwerte eines bestimmten Sensors eingeben (simulieren) oder die Parameter
// * und Messwerte aller Sensoren anzeigen lassen, bis das Programm beendet wird.
// *
// ******************************************************************************************



using namespace std;

#include <iostream>
#include "class_Sensor_Luftfeuchtigkeit.h"
#include "class_Sensor_Windstaerke.h"
#include "class_Sensor_Temperatur.h"

void main() 
{
	// Auswahl im Haupt- bzw. Untermenue
	int auswahl_Menue;
	int auswahl_Sensor;

	// Sensorobjekte mit Startwerten anlegen (ID und Name setzt der jeweilige Konstruktor)
	Sensor_Luftfeuchtigkeit Luftfeuchtigkeitssensor(25.2);
	Sensor_Windstaerke Windstaerkesensor(10.5, "Nordost");
	Sensor_Temperatur Temperatursensor(15, 25, 23);

	// Hauptmenue: wird wiederholt, bis der Benutzer 0 waehlt
	do
	{
		cout << "==========Hauptmenue==========\n";
		cout << "Messwerte für die Sensoren aendern[1]\n";
		cout << "Parameter und Sensorwerte für alle Sensoren anzeigen[2]\n";
		cout << "Programm beenden[0]\n";
		cout << "==============================\n";
		cin >> auswahl_Menue;

		switch (auswahl_Menue) 
		{
		// Untermenue: Messwerte eines bestimmten Sensors eingeben
		case 1: 
			do {
				cout << "Von welchem Sensor sollen die Werte geändert werden?\n";
				cout << "Luftfeuchtigkeitssensor[1]\n";
				cout << "Windstaerkesensor[2]\n";
				cout << "Temperatursensor[3]\n";
				cout << "Zurueck zum Hauptmenue[0]\n";
				cin >> auswahl_Sensor;
				// Die Eingabe erfolgt ueber die jeweils ueberschriebene Methode des Sensors
				switch (auswahl_Sensor) {
					case 1:
						Luftfeuchtigkeitssensor.sensorwert_setzen();
						break;
					// Parameter und Messwerte aller Sensoren ausgeben
					case 2:
						Windstaerkesensor.sensorwert_setzen();
						break;
					case 3:
						Temperatursensor.sensorwert_setzen();
						break;
					case 0: 
						break;
					default: 
						cout << "Eingabe ungueltig, bitte erneut eingeben!\n";
						break;
				}

			} while (auswahl_Sensor != 0);
			break;

		case 2: 
			Luftfeuchtigkeitssensor.sensorwert_ausgeben();
			Windstaerkesensor.sensorwert_ausgeben();
			Temperatursensor.sensorwert_ausgeben();
			break;
		case 0: 
			cout << "Programm wird beendet!\n";
			break;

		default: 
			cout << "Eingabe ungueltig, bitte erneut eingeben!\n";
		}
	} while (auswahl_Menue != 0);
}