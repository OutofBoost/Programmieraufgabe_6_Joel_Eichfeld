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

class Sensor_Temperatur : public Sensor 
{
	private:
		float temp_Min;
		float temp_Max;
		float temp_aktuell;

	public:
		Sensor_Temperatur(float min, float max, float aktuell);

		void sensorwert_setzen(float min, float max, float aktuell);
		void sensorwert_ausgeben();
};
