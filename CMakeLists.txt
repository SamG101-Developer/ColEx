cmake_minimum_required(VERSION 3.31)
project(ColEx)
set(PROJECT_VERSION 0.1.0)

# Set standard and include some common packages.
set(CMAKE_CXX_STANDARD 26)
include(GNUInstallDirs)
include(CMakePackageConfigHelpers)

# Include 3rd party libraries and get headers.
file(GLOB_RECURSE HEADER_FILES "${CMAKE_CURRENT_SOURCE_DIR}/include/**/*.hpp")

# Create the ColEx library, and link 3rd party libraries.
add_library(ColExLib INTERFACE)
target_include_directories(ColExLib INTERFACE
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>)

# Library installation configuration.
install(DIRECTORY include/ DESTINATION ${CMAKE_INSTALL_INCLUDEDIR})
install(TARGETS ColExLib EXPORT ColExTargets)
install(EXPORT ColExTargets FILE ColExTargets.cmake NAMESPACE ColEx:: DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/ColEx)

write_basic_package_version_file("${CMAKE_CURRENT_BINARY_DIR}/ColExConfigVersion.cmake" VERSION ${PROJECT_VERSION} COMPATIBILITY SameMajorVersion)
configure_package_config_file("${CMAKE_CURRENT_SOURCE_DIR}/cmake/ColExConfig.cmake.in" "${CMAKE_CURRENT_BINARY_DIR}/ColExConfig.cmake" INSTALL_DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/ColEx)
install(FILES "${CMAKE_CURRENT_BINARY_DIR}/ColExConfig.cmake" "${CMAKE_CURRENT_BINARY_DIR}/ColExConfigVersion.cmake" DESTINATION ${CMAKE_INSTALL_LIBDIR}/cmake/ColEx)

# Create the test executable.
add_executable(${PROJECT_NAME} main.cpp)
target_link_libraries(${PROJECT_NAME} PRIVATE ColExLib)

