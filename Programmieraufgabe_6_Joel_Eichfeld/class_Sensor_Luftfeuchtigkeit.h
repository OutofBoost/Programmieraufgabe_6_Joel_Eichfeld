// ******************************************************************************************
// * Programmieraufgabe 6 - Wetterstation (Vererbung und rein virtuelle Methoden in C++)
// *
// * Autor: Joel Eichfeld [jo.eichfeld@gmail.com]
// * Projekt: Programmaufgabe 6 Wetterstation
// * Datum: 09.12.2026
// *
// * Beschreibung:
// * Deklaration der Klasse Sensor_Luftfeuchtigkeit, abgeleitet von Sensor.
// * Speichert den aktuellen Messwert der Luftfeuchtigkeit in Prozent.
// *
// ******************************************************************************************

#pragma once
#include "class_Sensor.h"

// Luftfeuchtigkeitssensor: erbt ID und Name von Sensor
class Sensor_Luftfeuchtigkeit : public Sensor 
{
	private:
		// Aktuelle Luftfeuchtigkeit in %
		float aktueller_Wert;

	public:
		// Konstruktor mit Startwert fuer die Luftfeuchtigkeit
		Sensor_Luftfeuchtigkeit(float luftfeuchtigkeit);

		// Implementierung der rein virtuellen Methoden der Basisklasse
		void sensorwert_setzen();
		void sensorwert_ausgeben();
};