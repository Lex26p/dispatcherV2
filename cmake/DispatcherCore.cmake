set(DISPATCHER_CORE_SOURCES
    src/dispatcher/app/DispatcherApp.cpp
)

add_library(dispatcher_core
    ${DISPATCHER_CORE_SOURCES}
)

target_include_directories(dispatcher_core
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/src
)

target_compile_features(dispatcher_core
    PUBLIC
        cxx_std_20
)

if (DISPATCHER_ENABLE_SQLITE)
    message(FATAL_ERROR "DISPATCHER_ENABLE_SQLITE is reserved for a later storage foundation step.")
endif()

if (MSVC)
    target_compile_options(dispatcher_core PRIVATE /W4 /permissive-)
else()
    target_compile_options(dispatcher_core PRIVATE -Wall -Wextra -Wpedantic)
endif()

add_executable(dispatcher_backend
    src/main.cpp
)

target_link_libraries(dispatcher_backend
    PRIVATE
        dispatcher_core
)