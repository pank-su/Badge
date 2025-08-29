#include "battery.hpp"
#include <gtk/gtk.h>


Battery::Battery(int repeatDuration, int size) {
  this->repeatDuration = repeatDuration;
  this->size = size;
}

GtkWidget Battery::widget() {
   
}
