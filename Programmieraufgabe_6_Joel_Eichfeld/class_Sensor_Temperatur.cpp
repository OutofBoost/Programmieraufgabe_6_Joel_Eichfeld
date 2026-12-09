// ******************************************************************************************
// * Programmieraufgabe 6 - Wetterstation (Vererbung und rein virtuelle Methoden in C++)
// *
// * Autor: Joel Eichfeld [jo.eichfeld@gmail.com]
// * Projekt: Programmaufgabe 6 Wetterstation
// * Datum: 09.12.2026
// *
// * Beschreibung:
// * Implementierung der Klasse Sensor_Temperatur: Konstruktor (legt ID und Name
// * fest) sowie Eingabe und Ausgabe der drei Temperaturwerte.
// *
// ******************************************************************************************

using namespace std;

#include <iostream>
#include "class_Sensor_Temperatur.h"

// Konstruktor: setzt Startwerte sowie feste ID und festen Namen des Sensors
Sensor_Temperatur::Sensor_Temperatur(float min, float max, float aktuell) 
{
	Sensor_Temperatur::temp_Min = min;
	Sensor_Temperatur::temp_Max = max;
	Sensor_Temperatur::temp_aktuell = aktuell;
	Sensor_Temperatur::set_Sensor_ID(3);
	Sensor_Temperatur::set_Sensor_Name("Temperatursensor");
}

// Liest neue Temperaturwerte vom Benutzer ein (Simulation einer Messung)
void Sensor_Temperatur::sensorwert_setzen() 
{
	int min, max, aktuell;

	cout << "Bitte geben Sie den Minimumwert des Temperatursensors ein: ";
	cin >> min;
	cout << "Bitte geben Sie den Maximumwert des Temperatursensors ein: ";
	cin >> max;
	cout << "Bitte geben Sie den aktuellen Wert des Temperatursensors ein: ";
	cin >> aktuell;

	// Eingegebene Werte in den Attributen speichern
	temp_Min = min;
	temp_Max = max;
	temp_aktuell = aktuell;
}

// Gibt Name, ID und alle drei Temperaturwerte aus
void Sensor_Temperatur::sensorwert_ausgeben() 
{
	cout << "Der " << get_Sensor_Name() << " hat die ID: " << get_Sensor_ID() << ". Der Minimumwert liegt bei: "
		<< temp_Min << "°C , der Maximumwert bei: " << temp_Max << "°C und aktuell ist es: " << temp_aktuell
		<< "°C warm!\n";
}