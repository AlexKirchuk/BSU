cmake_minimum_required(VERSION 4.1)

project(Lab5)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_PREFIX_PATH "D:/Programming/Applications/Qt/6.8.2/mingw_64")

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(Lab5
        main.cpp
        list.h
        list.cpp
        stack.h
        stack.cpp
        queue.h
        queue.cpp
)

target_link_libraries(Lab5 Qt6::Core)

if (WIN32 AND NOT DEFINED CMAKE_TOOLCHAIN_FILE)
    set(QT_INSTALL_PATH "${CMAKE_PREFIX_PATH}")

    add_custom_command(TARGET Lab5 POST_BUILD
            COMMAND "${QT_INSTALL_PATH}/bin/windeployqt.exe"
            --compiler-runtime "$<TARGET_FILE:Lab5>"
            COMMENT "Deploying Qt dependencies"
    )
endif()