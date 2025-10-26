#include <cstddef>
#include <cstdint>
#include <iostream>
#include <vector>

using Hour = size_t;
using Button = uint8_t;
using Buttons = std::vector<Button>;

bool check_all_red(const Buttons &buttons) {
    for (const Button b : buttons)
        if (b != 0)
            return false;
    return true;
}

void press_buttons(Buttons &buttons, const Hour h) {
    for (int i = 0, iend = buttons.size(); i < iend; ++i)
        if (h % (i + 1) == 0)
            buttons[i] = (buttons[i] + 1) % 4;
}

Hour solve(Buttons &buttons, const Hour max_h) {
    Hour h = 1;
    while (h < max_h) {
        press_buttons(buttons, h);
        if (check_all_red(buttons))
            return h;
        ++h;
    }
    throw "Max iterations exceeded!";
}

int main() {
    constexpr Hour max_h = 1'000'000'000;
    constexpr size_t n_buttons = 24;
    Buttons buttons = Buttons(n_buttons, 0);
    Hour h = solve(buttons, max_h);
    std::cout << "All red again at hour " << h << "\n";

    return 0;
}
