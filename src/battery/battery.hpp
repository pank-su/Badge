#pragma once

#include <gtk/gtk.h>


class Battery{
public:
  Battery (int repeatDuration, int size = 10);
  
  GtkWidget widget(); //
private:
  int repeatDuration; // Repeat time in milleseconds
  int size; // Size of ui
};


