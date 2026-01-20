cmake_minimum_required(VERSION 4.1)
project(test5)

set(mysql /usr/local/mysql)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_PREFIX_PATH "/Users/jyh/Qt/6.10.1/macos")

find_package(Qt6 COMPONENTS
        Core
        Gui
        Widgets
        REQUIRED)
include_directories(${CMAKE_SOURCE_DIR} ${mysql}/include)
link_directories(${mysql}/lib)
add_executable(test5 main.cpp
        src/widget.cpp
        include/widget.h)
target_link_libraries(test5
        Qt::Core
        Qt::Gui
        Qt::Widgets
        mysqlclient
)

