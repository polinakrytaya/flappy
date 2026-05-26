cmake_minimum_required(VERSION 3.20)
project(SFML_Project)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(SFML_DIR "C:/SFML/lib/cmake/SFML")

find_package(SFML REQUIRED COMPONENTS graphics window system)

add_executable(SFML_Project main.cpp
        bird.cpp
        bird.h
        pipe.cpp
        pipe.h)

target_link_libraries(SFML_Project
        sfml-graphics
        sfml-window
        sfml-system
)

if(WIN32)
    add_custom_command(TARGET SFML_Project POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_directory
            "C:/SFML/bin"
            $<TARGET_FILE_DIR:SFML_Project>
            COMMENT "Копирование SFML DLL..."
    )
endif()