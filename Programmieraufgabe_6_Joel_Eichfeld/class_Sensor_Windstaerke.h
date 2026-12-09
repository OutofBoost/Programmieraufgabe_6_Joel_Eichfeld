// ******************************************************************************************
// * Programmieraufgabe 6 - Wetterstation (Vererbung und rein virtuelle Methoden in C++)
// *
// * Autor: Joel Eichfeld [jo.eichfeld@gmail.com]
// * Projekt: Programmaufgabe 6 Wetterstation
// * Datum: 09.12.2026
// *
// * Beschreibung:
// * Deklaration der Klasse Sensor_Windstaerke, abgeleitet von Sensor.
// * Speichert die Windstaerke in km/h und die Windrichtung.
// *
// ******************************************************************************************

#pragma once
#include "class_Sensor.h"

// Windsensor: erbt ID und Name von Sensor
class Sensor_Windstaerke : public Sensor 
{
	private:
		// Windstaerke in km/h und Windrichtung (z. B. "Nordost")
		float windstaerke;
		string windrichtung;

	public:
		// Konstruktor mit Startwerten fuer Windstaerke und Windrichtung
		Sensor_Windstaerke(float windstaerke, string windrichtung);

		// Implementierung der rein virtuellen Methoden der Basisklasse
		void sensorwert_setzen();
		void sensorwert_ausgeben();
};