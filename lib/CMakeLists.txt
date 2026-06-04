if(POLICY CMP0167)
	cmake_policy(SET CMP0167 OLD)
endif()

find_package(OpenGL QUIET)
find_package(SDL2 QUIET)
find_package(Freetype QUIET)
find_package(FTGL QUIET)
find_package(Lua51 QUIET)
find_package(Boost QUIET)

set(FGV_CAN_BUILD_GRAPHICS TRUE)
if(NOT OPENGL_FOUND OR NOT SDL2_FOUND OR NOT FREETYPE_FOUND OR NOT FTGL_FOUND)
	set(FGV_CAN_BUILD_GRAPHICS FALSE)
endif()

set(FGV_CAN_BUILD_SCRIPTING TRUE)
if(NOT FGV_CAN_BUILD_GRAPHICS OR NOT LUA51_FOUND OR NOT Boost_FOUND)
	set(FGV_CAN_BUILD_SCRIPTING FALSE)
endif()

if(FGV_BUILD_GRAPHICS)
	if(FGV_CAN_BUILD_GRAPHICS)
		add_library(fgv_graphics SHARED
			graphic/Window.cpp
			graphic/Graph.cpp
		)
		target_include_directories(fgv_graphics PUBLIC
			${CMAKE_CURRENT_SOURCE_DIR}/graphic
			${OPENGL_INCLUDE_DIR}
			${SDL2_INCLUDE_DIRS}
			${FREETYPE_INCLUDE_DIRS}
			${FTGL_INCLUDE_DIR}
		)
		target_link_libraries(fgv_graphics ${OPENGL_LIBRARIES} ${SDL2_LIBRARIES} ${FTGL_LIBRARY})
	else()
		message(WARNING "Skipping fgv graphics: missing OpenGL/SDL2/Freetype/FTGL dependencies")
	endif()
endif()

if(FGV_BUILD_SCRIPTING)
	if(FGV_CAN_BUILD_SCRIPTING)
		add_library(fgv_script SHARED
			script/Script.cpp
			script/graphic.cpp
			script/graphic_lua.cpp
		)
		target_include_directories(fgv_script PUBLIC
			${CMAKE_CURRENT_SOURCE_DIR}/script
			${CMAKE_CURRENT_SOURCE_DIR}/graphic
			${LUA_INCLUDE_DIRS}
			${FREETYPE_INCLUDE_DIRS}
			${BOOST_INCLUDE_DIRS}
		)
		target_link_libraries(fgv_script ${LUA_LIBRARIES} fgv_graphics boost_thread tolua++)
	else()
		message(WARNING "Skipping fgv scripting: missing graphics or Lua/Boost dependencies")
	endif()
endif()
