# Wrap_it_Up

A noise-level indicator: a sound sensor drives a buzzer and an LED-matrix message ("loud"/"quiet") depending on ambient noise level.

## Hardware
- Sound sensor on A0
- Buzzer on pin 2
- MD_Parola/MD_MAX72XX LED matrix (FC16), 4 modules, chip-select on pin 3

## Libraries
- [MD_Parola](https://github.com/MajicDesigns/MD_Parola)
- [MD_MAX72XX](https://github.com/MajicDesigns/MD_MAX72XX)

## Fixes from the original draft
- The "loud" branch used to reuse the noise threshold (500) as a loop count, buzzing/re-checking 500 times (~12.5s) per detection instead of a single short buzz.
- The buzzer was never explicitly silenced (`noTone`) when noise dropped back down.
- Removed an unused `Servo` include/object and several `analogRead()` calls whose results were discarded.
