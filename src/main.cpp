#include "dispatcher/app/DispatcherApp.h"

#include <iostream>

int main()
{
    const dispatcher::app::DispatcherApp app;

    std::cout << app.status_json() << '\n';

    return app.status().healthy ? 0 : 1;
}