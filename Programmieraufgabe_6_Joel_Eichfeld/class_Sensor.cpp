// ******************************************************************************************
// * Programmieraufgabe 6 - Wetterstation (Vererbung und rein virtuelle Methoden in C++)
// *
// * Autor: Joel Eichfeld [jo.eichfeld@gmail.com]
// * Projekt: Programmaufgabe 6 Wetterstation
// * Datum: 09.12.2026
// *
// * Beschreibung:
// * Implementierung der Basisklasse Sensor: Standardkonstruktor sowie die
// * get/set-Methoden fuer Sensor-ID und Sensorname.
// *
// ******************************************************************************************



using namespace std;

#include <iostream>
#include "class_Sensor.h"

// Standardkonstruktor: Startwerte, bis die abgeleitete Klasse eigene setzt
Sensor::Sensor() 
{
	Sensor::sensor_id = 0;
	Sensor::sensor_name = "Sensor";
}

// Speichert die uebergebene Sensor-ID
void Sensor::set_Sensor_ID(int id) 
{
	Sensor::sensor_id = id;
}

// Speichert den uebergebenen Sensornamen
void Sensor::set_Sensor_Name(string name) 
{
	Sensor::sensor_name = name;
}

// Gibt die Sensor-ID zurueck
int Sensor::get_Sensor_ID() 
{
	return Sensor::sensor_id;
}

// Gibt den Sensornamen zurueck
string Sensor::get_Sensor_Name() 
{
	return Sensor::sensor_name;
}