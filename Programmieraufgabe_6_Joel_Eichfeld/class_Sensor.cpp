// ******************************************************************************************
// * Beispielprogramm für die Verwendung von Konstruktoren und Destruktoren unter C++
// *
// * Autor: Joel Eichfeld [jo.eichfeld@gmail.com]
// * Projekt: Programmaufgabe 6 Wetterstation
// * Datum: 09.12.2026
// *
// * Beschreibung:
// * 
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

int Sensor::get_Sensor_ID() 
{
	return Sensor::sensor_id;
}

string Sensor::get_Sensor_Name() 
{
	return Sensor::sensor_name;
}