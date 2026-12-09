// ******************************************************************************************
// * Beispielprogramm für die Verwendung von Konstruktoren und Destruktoren unter C++
// *
// * Autor: Joel Eichfeld [jo.eichfeld@gmail.com]
// * Projekt: Programmaufgabe 5 Wartezimmer
// * Datum: 02.12.2026
// *
// * Beschreibung:
// * Es wird ein Wartezimmer simuliert, in dem Patienten mit Name und Versicherungsnummer 
// * in eine Queue eingereiht werden.
// * Diese Patienten werden dann aufgerufen und aus der Queue entfernt. Das Wartezimmer 
// * hat eine begrenzte Kapazität, die beim Erstellen der Queue festgelegt wird.
// *
// ******************************************************************************************



using namespace std;

#include <iostream>
#include "class_Sensor.h"

Sensor::Sensor() 
{
	Sensor::sensor_id = 0;
	Sensor::sensor_name = "Sensor";
}

void Sensor::set_Sensor_ID(int id) 
{
	Sensor::sensor_id = id;
}

void Sensor::set_Sensor_Name(string name) 
{
	Sensor::sensor_name = name;
}

int Sensor::get_Sensor_ID(int id) 
{
	return Sensor::sensor_id;
}

string Sensor::get_Sensor_Name(string name) 
{
	return Sensor::sensor_name;
}