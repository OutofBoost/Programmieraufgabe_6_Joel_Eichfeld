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

class Sensor_Luftfeuchtigkeit : public Sensor 
{
	private:
		float aktueller_Wert;

	public:
		Sensor_Luftfeuchtigkeit(float luftfeuchtigkeit);

		void sensorwert_setzen(float wert);
		void sensorwert_ausgeben();
};