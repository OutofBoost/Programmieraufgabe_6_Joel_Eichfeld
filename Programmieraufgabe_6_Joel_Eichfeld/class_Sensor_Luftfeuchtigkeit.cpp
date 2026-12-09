// ******************************************************************************************
// * Programmieraufgabe 6 - Wetterstation (Vererbung und rein virtuelle Methoden in C++)
// *
// * Autor: Joel Eichfeld [jo.eichfeld@gmail.com]
// * Projekt: Programmaufgabe 6 Wetterstation
// * Datum: 09.12.2026
// *
// * Beschreibung:
// * Implementierung der Klasse Sensor_Luftfeuchtigkeit: Konstruktor (legt ID und
// * Name fest) sowie Eingabe und Ausgabe des Luftfeuchtigkeitswertes.
// *
// ******************************************************************************************

using namespace std;

#include <iostream>
#include "class_Sensor_Luftfeuchtigkeit.h"

// Konstruktor: setzt Startwert sowie feste ID und festen Namen des Sensors
Sensor_Luftfeuchtigkeit::Sensor_Luftfeuchtigkeit(float luftfeuchtigkeit) 
{
	Sensor_Luftfeuchtigkeit::aktueller_Wert = luftfeuchtigkeit;
	set_Sensor_ID(1);
	set_Sensor_Name("Luftfeuchtigkeitssensor");
}

// Liest einen neuen Luftfeuchtigkeitswert vom Benutzer ein (Simulation einer Messung)
void Sensor_Luftfeuchtigkeit::sensorwert_setzen() 
{
	float luftfeuchtigkeit;
	cout << "Bitte geben Sie die aktuelle Luftfeuchtigkeit ein: \n";
	cin >> luftfeuchtigkeit;
	aktueller_Wert = luftfeuchtigkeit;
}

// Gibt Name, ID und aktuellen Messwert des Sensors aus
void Sensor_Luftfeuchtigkeit::sensorwert_ausgeben() 
{
	cout << "Der " << get_Sensor_Name() << " hat die ID: " << get_Sensor_ID() << " und den Wert: " << aktueller_Wert << "!\n";
}
