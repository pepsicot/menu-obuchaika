#pragma once

namespace AMerk {
    struct MenuItem {
        const char* const title;
        void (*func)();
    };
}