#ifndef command_graphic_h
#define command_graphic_h

#include "Window.hpp"
#include "Graph.hpp"

Window* get_window();
void set_window(Window* window);

// tolua_begin

//typedef Graph::x_type x_type;
//typedef Graph::y_type y_type;
typedef long x_type;
typedef float y_type;

void jumpTo(x_type xstartDest, x_type xendDest, y_type ystartDest, y_type yendDest);

void moveTo(x_type xstartDest, x_type xendDest, y_type ystartDest, y_type yendDest);

void easeTo(x_type xstartDest, x_type xendDest, y_type ystartDest, y_type yendDest);

// tolua_end


#endif
