#include "dispatcher/app/DispatcherApp.h"

#include "dispatcher/app/Version.h"

namespace dispatcher::app
{
    namespace
    {
        std::string json_string(const std::string& value)
        {
            std::string escaped;
            escaped.reserve(value.size() + 8);

            escaped += '"';

            for (const char character : value)
            {
                switch (character)
                {
                case '"':
                    escaped += "\\\"";
                    break;
                case '\\':
                    escaped += "\\\\";
                    break;
                case '\n':
                    escaped += "\\n";
                    break;
                case '\r':
                    escaped += "\\r";
                    break;
                case '\t':
                    escaped += "\\t";
                    break;
                default:
                    escaped += character;
                    break;
                }
            }

            escaped += '"';

            return escaped;
        }

        std::string json_bool(const bool value)
        {
            return value ? "true" : "false";
        }
    }

    DispatcherAppStatus DispatcherApp::status() const
    {
        return DispatcherAppStatus{
            .productName = std::string(product_name),
            .version = std::string(product_version),
            .stage = std::string(build_stage),
            .healthy = true
        };
    }

    std::string DispatcherApp::status_json() const
    {
        const auto currentStatus = status();

        std::string json;
        json.reserve(256);

        json += "{";
        json += "\"productName\":";
        json += json_string(currentStatus.productName);
        json += ",";
        json += "\"version\":";
        json += json_string(currentStatus.version);
        json += ",";
        json += "\"stage\":";
        json += json_string(currentStatus.stage);
        json += ",";
        json += "\"healthy\":";
        json += json_bool(currentStatus.healthy);
        json += "}";

        return json;
    }
}