cmake_minimum_required(VERSION 3.16)

project(H6A LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_AUTOMOC ON)

find_package(Qt6 REQUIRED COMPONENTS Core)

add_executable(H6A
    main.cpp
    myclass.h
    myclass.cpp
)

target_link_libraries(H6A
    Qt6::Core
)

include(GNUInstallDirs)
install(TARGETS H6A
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
