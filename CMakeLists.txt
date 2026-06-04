cmake_minimum_required(VERSION 3.10)
project(fgv)

if(POLICY CMP0072)
	cmake_policy(SET CMP0072 NEW)
endif()

set(CMAKE_MODULE_PATH "${PROJECT_SOURCE_DIR}/cmake/Modules" ${CMAKE_MODULE_PATH})

option(FGV_BUILD_GRAPHICS "Build fgv graphics library" ON)
option(FGV_BUILD_SCRIPTING "Build fgv scripting/bindings library" ON)
option(FGV_BUILD_APPS "Build fgv demo applications" ON)

add_subdirectory(lib)
if(FGV_BUILD_APPS)
	add_subdirectory(app)
endif()
