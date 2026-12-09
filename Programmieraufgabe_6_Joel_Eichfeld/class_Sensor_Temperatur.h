// ******************************************************************************************
// * Programmieraufgabe 6 - Wetterstation (Vererbung und rein virtuelle Methoden in C++)
// *
// * Autor: Joel Eichfeld [jo.eichfeld@gmail.com]
// * Projekt: Programmaufgabe 6 Wetterstation
// * Datum: 09.12.2026
// *
// * Beschreibung:
// * Deklaration der Klasse Sensor_Temperatur, abgeleitet von Sensor.
// * Speichert minimale, maximale und aktuelle Temperatur in Grad Celsius.
// *
// ******************************************************************************************

#pragma once
#include "class_Sensor.h"

// Temperatursensor: erbt ID und Name von Sensor
class Sensor_Temperatur : public Sensor 
{
	private:
		// Messwerte in Grad Celsius
		float temp_Min;
		float temp_Max;
		float temp_aktuell;

	public:
		// Konstruktor mit Startwerten fuer Minimum, Maximum und aktuellen Wert
		Sensor_Temperatur(float min, float max, float aktuell);

		// Implementierung der rein virtuellen Methoden der Basisklasse
		void sensorwert_setzen();
		void sensorwert_ausgeben();
};
