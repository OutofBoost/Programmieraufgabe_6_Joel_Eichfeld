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
#include "class_Sensor_Luftfeuchtigkeit.h"

Sensor_Luftfeuchtigkeit::Sensor_Luftfeuchtigkeit(float luftfeuchtigkeit) 
{
	Sensor_Luftfeuchtigkeit::aktueller_Wert = luftfeuchtigkeit;
	set_Sensor_ID(1);
	set_Sensor_Name("Luftfeuchtigkeitssensor");
}

void Sensor_Luftfeuchtigkeit::sensorwert_setzen() 
{
	float luftfeuchtigkeit;
	cout << "Bitte geben Sie die aktuelle Luftfeuchtigkeit ein: \n";
	cin >> luftfeuchtigkeit;
	Sensor_Luftfeuchtigkeit::aktueller_Wert = luftfeuchtigkeit;
}

void Sensor_Luftfeuchtigkeit::sensorwert_ausgeben() 
{
	cout << "Der " << Sensor_Luftfeuchtigkeit::get_Sensor_Name << " hat die ID: " << Sensor_Luftfeuchtigkeit::get_Sensor_ID << " und den Wert: " << Sensor_Luftfeuchtigkeit::aktueller_Wert << "!\n";
}
