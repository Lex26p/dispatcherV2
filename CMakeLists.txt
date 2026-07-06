cmake_minimum_required(VERSION 3.23)

if (POLICY CMP0091)
    cmake_policy(SET CMP0091 NEW)
endif()

project(dispatcher
    VERSION 0.1.0
    DESCRIPTION "Local industrial dispatcher and monitoring system"
    LANGUAGES CXX
)

include(cmake/DispatcherOptions.cmake)
include(cmake/DispatcherCore.cmake)
include(cmake/DispatcherTests.cmake)