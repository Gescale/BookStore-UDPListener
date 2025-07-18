cmake_minimum_required(VERSION 3.19)
project(BookStoreUDPListener LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets Xml Network)
find_package(Qt6 REQUIRED COMPONENTS Widgets Xml Network)

qt_standard_project_setup()

qt_add_executable(BookStoreUDPListener
    WIN32 MACOSX_BUNDLE
    main.cpp
    udplistenerwindow.h udplistenerwindow.cpp


)

target_link_libraries(BookStoreUDPListener
    PRIVATE
        Qt::Core
        Qt::Widgets
        Qt::Xml
        Qt::Network
)
target_link_libraries(BookStoreUDPListener PRIVATE Qt6::Widgets)

include(GNUInstallDirs)

install(TARGETS BookStoreUDPListener
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET BookStoreUDPListener
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
