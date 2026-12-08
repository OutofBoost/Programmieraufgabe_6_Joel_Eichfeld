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

#pragma once
#include "class_Sensor.h"

class Sensor_Windstaerke : public Sensor 
{
	private:
		float windstaerke;
		string windrichtung;

	public:
		Sensor_Windstaerke(float windstaerke, string windrichtung);

		float sensorwert_setzen(float windstaerke, string windrichtung);
		void sensorwert_ausgeben();
};