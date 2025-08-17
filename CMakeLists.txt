cmake_minimum_required(VERSION 3.10)
project(HelloWorld)
set(CMAKE_CXX_STANDARD 11)
find_package(PkgConfig REQUIRED)
pkg_check_modules(LIBXML2 REQUIRED libxml-2.0)

include_directories(${LIBXML2_INCLUDE_DIRS})
link_directories(${LIBXML2_LIBRARY_DIRS})

include_directories(xmlproc/include)
add_subdirectory(xmlproc/src)
add_executable(app app/main.cpp)
target_link_libraries(app xmlproc ${LIBXML2_LIBRARIES})
