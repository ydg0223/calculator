cmake_minimum_required(VERSION 3.16)


set(PROJECT_NAME Calculator)
project(${PROJECT_NAME} VERSION 1.0 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)


 find_package(Qt6 REQUIRED COMPONENTS Core Widgets Charts)


set(CMAKE_PREFIX_PATH "C:/Users/lenovo/AppData/Roaming/Microsoft/Windows/Start Menu/Programs/Qt")


file(GLOB HEADER_FILES
    "${PROJECT_SOURCE_DIR}/include/*.h"
)

file(GLOB SRC_FILES
    "${PROJECT_SOURCE_DIR}/src/*.cpp"
)

set(CMAKE_AUTOUIC_SEARCH_PATHS "${CMAKE_CURRENT_SOURCE_DIR}/resource")
set(UI_FILES "${PROJECT_SOURCE_DIR}/resource/mainwindow.ui")
set(RC_FILES "${PROJECT_SOURCE_DIR}/icon_config.rc" "${PROJECT_SOURCE_DIR}/res_config.qrc")



add_executable(${PROJECT_NAME}
    ${SRC_FILES}
    ${HEADER_FILES}
    ${UI_FILES}
    #${RC_FILES}
)

target_include_directories(${PROJECT_NAME} PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)



target_link_libraries(
    ${PROJECT_NAME} PRIVATE 
    Qt6::Core
    Qt6::Widgets
    Qt6::Charts
  
)


add_custom_command(TARGET ${PROJECT_NAME} POST_BUILD

    COMMAND ${CMAKE_COMMAND} -E copy_directory
            "${CMAKE_CURRENT_SOURCE_DIR}/resource"
            "$<TARGET_FILE_DIR:${PROJECT_NAME}>/resource"
    COMMENT "Copying resource/ to $<TARGET_FILE_DIR:${PROJECT_NAME}>"
)

set(DEPLOY_DIR "${CMAKE_BINARY_DIR}/Release")   

set_target_properties(${PROJECT_NAME} PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY_RELEASE "${DEPLOY_DIR}"
    RUNTIME_OUTPUT_DIRECTORY_MINSIZEREL "${DEPLOY_DIR}"
    RUNTIME_OUTPUT_DIRECTORY_RELWITHDEBINFO "${DEPLOY_DIR}"
)

install(DIRECTORY "${CMAKE_SOURCE_DIR}/qml"
        DESTINATION "${DEPLOY_DIR}"
        CONFIGURATIONS Release MinSizeRel RelWithDebInfo
)


get_target_property(_qmake_executable Qt6::qmake IMPORTED_LOCATION)
get_filename_component(_qt_bin_dir "${_qmake_executable}" DIRECTORY)
find_program(WINDEPLOYQT_EXECUTABLE windeployqt HINTS "${_qt_bin_dir}")


add_custom_command(TARGET ${PROJECT_NAME} POST_BUILD
    COMMAND "${CMAKE_COMMAND}" -E echo ">>> Running windeployqt..."
    COMMAND "${WINDEPLOYQT_EXECUTABLE}"

            --no-translations   
            --qmldir "${CMAKE_SOURCE_DIR}/qml"
            "$<TARGET_FILE:${PROJECT_NAME}>"
    WORKING_DIRECTORY "${DEPLOY_DIR}"
    COMMENT "Deploying Qt dependencies..."
    VERBATIM
)

qt_finalize_executable(${PROJECT_NAME})