#pragma once

#include "gtk4-layer-shell.h"
#include "gtkmm/text.h"
#include "gtkmm/window.h"
#include <gtkmm.h>

class BadgeWindow : public Gtk::Window {
public:
  BadgeWindow();
};

BadgeWindow::BadgeWindow() {
  GtkWindow* window = this->gobj();
  gtk_layer_init_for_window(window);
  gtk_layer_set_layer(window, GTK_LAYER_SHELL_LAYER_BACKGROUND);
  gtk_layer_set_anchor(window, GTK_LAYER_SHELL_EDGE_TOP, TRUE);

}
