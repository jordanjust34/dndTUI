#include <ftxui/component/screen_interactive.hpp>
#include <memory>
#include "models/character.hpp"
#include "ui/character_view.hpp"

using namespace ftxui;

int main() {
    // Create the data model
    auto character = std::make_shared<dnd::Character>();

    // Create the UI view
    auto char_view = std::make_shared<dnd::ui::CharacterView>(character);

    // Get the renderer component from the view
    auto renderer = char_view->GetRenderer();

    // Start the interactive screen loop
    auto screen = ScreenInteractive::FitComponent();
    screen.Loop(renderer);

    return 0;
}
