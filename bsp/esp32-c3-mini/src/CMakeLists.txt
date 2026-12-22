# This file was automatically generated for projects
# without default 'CMakeLists.txt' file.

FILE(GLOB_RECURSE app_sources 
    ${CMAKE_SOURCE_DIR}/src/*.*
    ${CMAKE_SOURCE_DIR}/../../src/*.c
    ${CMAKE_SOURCE_DIR}/../../src/modes/*.c
    ${CMAKE_SOURCE_DIR}/../../interfaces/esp32-c3-mini/*.c
    ${CMAKE_SOURCE_DIR}/../../interfaces/esp32-c3-mini/fonts/*.c
    ${CMAKE_SOURCE_DIR}/../../interfaces/esp32-c3-mini/screens/*.c
    )

idf_component_register(
    SRCS 
        ${app_sources} 
    INCLUDE_DIRS
        ${CMAKE_SOURCE_DIR}/include
        ${CMAKE_SOURCE_DIR}/../../include
        ${CMAKE_SOURCE_DIR}/../../interfaces/include
        ${CMAKE_SOURCE_DIR}/../../interfaces/esp32-c3-mini/include
    REQUIRES 
        driver esp_driver_rmt
        bt nvs_flash
    )
