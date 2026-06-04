if(TARGET fgv_graphics)
	add_executable(fgv_graphics_demo graphic_demo.cpp)
	target_include_directories(fgv_graphics_demo PRIVATE ${CMAKE_SOURCE_DIR}/lib/graphic)
	target_link_libraries(fgv_graphics_demo fgv_graphics)
endif()

if(TARGET fgv_graphics AND TARGET fgv_script)
	add_executable(fgv_lua_demo lua_demo.cpp)
	target_include_directories(fgv_lua_demo PRIVATE
		${CMAKE_SOURCE_DIR}/lib/graphic
		${CMAKE_SOURCE_DIR}/lib/script
	)
	target_link_libraries(fgv_lua_demo fgv_script fgv_graphics)
endif()
