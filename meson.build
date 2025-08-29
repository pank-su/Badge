project('badge', 'cpp', default_options: ['cpp_std=c++23'])

gtk = dependency('gtkmm-4.0')
gtk_layer_shell = dependency('gtk4-layer-shell-0')
tomlpp = dependency('tomlplusplus')

executable('app', 'src/main.cpp', dependencies: [gtk, gtk_layer_shell, tomlpp])
