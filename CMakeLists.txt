cmake_minimum_required(VERSION 3.16)
project(QtFractal VERSION 0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Quick Gui Core)

qt_standard_project_setup(REQUIRES 6.8)

qt_add_executable(appQtFractal
    main.cpp
    fractalworker.h fractalworker.cpp
    fractalrender.h fractalrender.cpp
)

qt_add_qml_module(appQtFractal
    URI QtFractal
    VERSION 1.0
    QML_FILES
        Main.qml
)

set_target_properties(appQtFractal PROPERTIES
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

target_link_libraries(appQtFractal
    PRIVATE Qt6::Quick Qt6::Gui Qt6::Core
)

include(GNUInstallDirs)
install(TARGETS appQtFractal
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
