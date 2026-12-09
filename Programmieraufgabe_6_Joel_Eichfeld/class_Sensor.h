// ******************************************************************************************
// * Programmieraufgabe 6 - Wetterstation (Vererbung und rein virtuelle Methoden in C++)
// *
// * Autor: Joel Eichfeld [jo.eichfeld@gmail.com]
// * Projekt: Programmaufgabe 6 Wetterstation
// * Datum: 09.12.2026
// *
// * Beschreibung:
// * Deklaration der abstrakten Basisklasse Sensor. Sie enthaelt die gemeinsamen
// * Attribute aller Sensoren (ID und Name) mit den zugehoerigen get/set-Methoden
// * sowie die rein virtuellen Methoden sensorwert_setzen() und sensorwert_ausgeben(),
// * die von jeder abgeleiteten Sensorklasse implementiert werden muessen.
// *
// ******************************************************************************************



using namespace std;

#include <iostream>
#pragma once

// Abstrakte Basisklasse fuer alle Sensoren der Wetterstation
class Sensor 
{
	private: 
		// Gemeinsame Parameter aller Sensoren
		int sensor_id;
		string sensor_name;

	protected:
		// Setter: nur von abgeleiteten Klassen (z. B. im Konstruktor) aufrufbar
		void set_Sensor_ID(int id);
		void set_Sensor_Name(string name);

	public: 
		// Standardkonstruktor, setzt Standardwerte fuer ID und Name
		Sensor();

		// Getter: geben die gespeicherten Parameter zurueck
		int get_Sensor_ID();
		string get_Sensor_Name();

		// Rein virtuelle Methoden: machen die Klasse abstrakt und muessen in
		// jeder abgeleiteten Klasse implementiert werden, da sich Anzahl und
		// Einheit der Messwerte je nach Sensor unterscheiden
		virtual void sensorwert_setzen() = 0;
		virtual void sensorwert_ausgeben() = 0;
};
