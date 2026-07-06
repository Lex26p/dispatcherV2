#include "dispatcher/app/DispatcherApp.h"

#include <iostream>
#include <string>

namespace
{
    int fail(const std::string& message)
    {
        std::cerr << "App smoke test failed: " << message << '\n';
        return 1;
    }
}

int main()
{
    const dispatcher::app::DispatcherApp app;
    const auto status = app.status();

    if (!status.healthy)
    {
        return fail("app must be healthy");
    }

    if (status.productName != "Dispatcher Core")
    {
        return fail("unexpected product name");
    }

    if (status.version != "0.1.0")
    {
        return fail("unexpected version");
    }

    if (status.stage != "clean-foundation")
    {
        return fail("unexpected build stage");
    }

    const auto json = app.status_json();

    if (json.find("\"productName\":\"Dispatcher Core\"") == std::string::npos)
    {
        return fail("status json must contain product name");
    }

    if (json.find("\"healthy\":true") == std::string::npos)
    {
        return fail("status json must contain healthy true");
    }

    std::cout << "App smoke test passed\n";
    std::cout << json << '\n';

    return 0;
}