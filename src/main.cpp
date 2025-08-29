#include "gtk4-layer-shell.h"
#include "battery/battery.hpp"
#include "gtkmm/application.h"
#include <gtkmm.h>
#include "badge/BadgeWindow.hpp"



int main(int argc, char **argv) {
  // TODO: parse config and start app
  auto app = Gtk::Application::create("su.pank.badge");
  return app->make_window_and_run<BadgeWindow>(argc, argv);
}
