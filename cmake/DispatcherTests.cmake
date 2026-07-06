if (DISPATCHER_BUILD_TESTS)
    enable_testing()

    add_executable(dispatcher_app_smoke_test
        tests/app/AppSmoke.cpp
    )

    target_link_libraries(dispatcher_app_smoke_test
        PRIVATE
            dispatcher_core
    )

    add_test(
        NAME dispatcher_app_smoke_test
        COMMAND dispatcher_app_smoke_test
    )
endif()