#pragma once

#include <string>

namespace dispatcher::app
{
    struct DispatcherAppStatus
    {
        std::string productName;
        std::string version;
        std::string stage;
        bool healthy = false;
    };

    class DispatcherApp final
    {
    public:
        [[nodiscard]] DispatcherAppStatus status() const;
        [[nodiscard]] std::string status_json() const;
    };
}