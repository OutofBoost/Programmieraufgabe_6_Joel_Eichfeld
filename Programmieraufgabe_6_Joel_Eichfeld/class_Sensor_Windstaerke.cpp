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
#include "class_Sensor_Windstaerke.h"

Sensor_Windstaerke::Sensor_Windstaerke(float windstaerke, string windrichtung) 
{
	Sensor_Windstaerke::windstaerke = windstaerke;
	Sensor_Windstaerke::windrichtung = windrichtung;
	set_Sensor_ID(2);
	set_Sensor_Name("Windstaerkesensor");
}

void Sensor_Windstaerke::sensorwert_setzen() 
{
	int windstaerke;
	string windrichtung;

	cout << "Bitte geben Sie die Windstaerke in km/h ein: ";
	cin >> windstaerke;
	cout << "Bitte geben Sie die Windrichtung ein: ";
	cin >> windrichtung;

	Sensor_Windstaerke::windstaerke = windstaerke;
	Sensor_Windstaerke::windrichtung = windrichtung;
}

void Sensor_Windstaerke::sensorwert_ausgeben() {
	cout << "Der " << Sensor_Windstaerke::get_Sensor_Name << " hat die ID " << Sensor_Windstaerke::get_Sensor_ID << ". Die Windstaerke betraegt: "
		<< Sensor_Windstaerke::windstaerke << " km/h und die Windrichtung: " << Sensor_Windstaerke::windrichtung << "!\n";
}