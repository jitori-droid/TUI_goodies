#include <ftxui/dom/elements.hpp>
#include <ftxui/screen/screen.hpp>

int main() {
  using namespace ftxui;

  Element title = text("Wallpaper Switcher") | bold | center;
  Element left_panel = text("WallpaperLists") | border;
  Element right_panel = vbox({
                            text("Wallpaper Preview") | flex,
                            separator(),
                            text("Status: Ready") | dim,
                        }) |
                        border | flex;

  Element document = vbox({
      title,
      separator(),
      hbox({left_panel, right_panel}) | flex,
  });

  auto screen = Screen::Create(Dimension::Full(), Dimension::Full());
  Render(screen, document);
  screen.Print();

  return 0;
}
