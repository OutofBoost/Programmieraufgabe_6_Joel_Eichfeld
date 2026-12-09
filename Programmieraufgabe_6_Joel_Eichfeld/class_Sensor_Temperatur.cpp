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
#include "class_Sensor_Temperatur.h"

Sensor_Temperatur::Sensor_Temperatur(float min, float max, float aktuell) 
{
	Sensor_Temperatur::temp_Min = min;
	Sensor_Temperatur::temp_Max = max;
	Sensor_Temperatur::temp_aktuell = aktuell;
	Sensor_Temperatur::set_Sensor_ID(3);
	Sensor_Temperatur::set_Sensor_Name("Temperatursensor");
}

void Sensor_Temperatur::sensorwert_setzen() 
{
	int min, max, aktuell;

	cout << "Bitte geben Sie den Minimumwert des Temperatursensors ein: ";
	cin >> min;
	cout << "Bitte geben Sie den Maximumwert des Temperatursensors ein: ";
	cin >> max;
	cout << "Bitte geben Sie den aktuellen Wert des Temperatursensors ein: ";
	cin >> aktuell;

	Sensor_Temperatur::temp_Min = min;
	Sensor_Temperatur::temp_Max = max;
	Sensor_Temperatur::temp_aktuell = aktuell;
}

void Sensor_Temperatur::sensorwert_ausgeben() 
{
	cout << "Der " << Sensor_Temperatur::get_Sensor_Name << " hat die ID: " << Sensor_Temperatur::get_Sensor_ID << ". Der Minimumwert liegt bei: "
		<< Sensor_Temperatur::temp_Min << "°C , der Maximumwert bei: " << Sensor_Temperatur::temp_Max << "°C und aktuell ist es: " << Sensor_Temperatur::temp_aktuell
		<< "°C warm!\n";
}