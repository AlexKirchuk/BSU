cmake_minimum_required(VERSION 4.1)

project(Lab4)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)

set(CMAKE_PREFIX_PATH "D:/Programming/Applications/Qt/6.8.2/mingw_64")

find_package(Qt6 COMPONENTS Core Gui Widgets REQUIRED)

add_executable(Task1
        Task1/main.cpp
        Task1/Figure.h
        Task1/Figure.cpp
        Task1/Rectangle.h
        Task1/Rectangle.cpp
        Task1/Triangle.h
        Task1/Triangle.cpp
        Task1/MyWidget.h
        Task1/MyWidget.cpp
)

target_link_libraries(Task1
        Qt::Core
        Qt::Gui
        Qt::Widgets
)

add_executable(Task2
        Task2/main.cpp
        Task2/Figure.h
        Task2/Figure.cpp
        Task2/Rectangle.h
        Task2/Rectangle.cpp
        Task2/Triangle.h
        Task2/Triangle.cpp
        Task2/MyWidget.h
        Task2/MyWidget.cpp
)

target_link_libraries(Task2
        Qt::Core
        Qt::Gui
        Qt::Widgets
)

if (WIN32 AND NOT DEFINED CMAKE_TOOLCHAIN_FILE)

    set(QT_INSTALL_PATH "${CMAKE_PREFIX_PATH}")

    foreach(TARGET_NAME Task1 Task2)

        add_custom_command(TARGET ${TARGET_NAME} POST_BUILD
                COMMAND "${QT_INSTALL_PATH}/bin/windeployqt.exe"
                --compiler-runtime
                "$<TARGET_FILE:${TARGET_NAME}>"
                COMMENT "Deploying Qt dependencies for ${TARGET_NAME}"
        )

    endforeach()

endif()