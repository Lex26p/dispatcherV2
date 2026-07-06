set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if (MSVC)
    set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>DLL")
endif()

option(DISPATCHER_BUILD_TESTS "Build dispatcher tests" ON)
option(DISPATCHER_ENABLE_SQLITE "Enable SQLite support through vcpkg" OFF)