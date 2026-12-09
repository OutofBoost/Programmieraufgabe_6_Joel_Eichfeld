// ******************************************************************************************
// * Programmieraufgabe 6 - Wetterstation (Vererbung und rein virtuelle Methoden in C++)
// *
// * Autor: Joel Eichfeld [jo.eichfeld@gmail.com]
// * Projekt: Programmaufgabe 6 Wetterstation
// * Datum: 09.12.2026
// *
// * Beschreibung:
// * Implementierung der Klasse Sensor_Windstaerke: Konstruktor (legt ID und Name
// * fest) sowie Eingabe und Ausgabe von Windstaerke und Windrichtung.
// *
// ******************************************************************************************

using namespace std;

#include <iostream>
#include "class_Sensor_Windstaerke.h"

// Konstruktor: setzt Startwerte sowie feste ID und festen Namen des Sensors
Sensor_Windstaerke::Sensor_Windstaerke(float windstaerke, string windrichtung) 
{
	Sensor_Windstaerke::windstaerke = windstaerke;
	Sensor_Windstaerke::windrichtung = windrichtung;
	set_Sensor_ID(2);
	set_Sensor_Name("Windstaerkesensor");
}

// Liest neue Windwerte vom Benutzer ein (Simulation einer Messung)
void Sensor_Windstaerke::sensorwert_setzen() 
{
	int windstr;
	string windrich;

	cout << "Bitte geben Sie die Windstaerke in km/h ein: ";
	cin >> windstr;
	cout << "Bitte geben Sie die Windrichtung ein: ";
	cin >> windrich;

	// Eingegebene Werte in den Attributen speichern
	windstaerke = windstr;
	windrichtung = windrich;
}

// Gibt Name, ID, Windstaerke und Windrichtung aus
void Sensor_Windstaerke::sensorwert_ausgeben() {
	cout << "Der " << get_Sensor_Name() << " hat die ID " << get_Sensor_ID() << ". Die Windstaerke betraegt: "
		<< windstaerke << " km/h und die Windrichtung: " << windrichtung << "!\n";
}