#include "graphic.hpp"

namespace {
	Window* current_window = NULL;
}

Window* get_window() {
	return current_window;
}

void set_window(Window* window) {
	current_window = window;
}

void jumpTo(x_type xstartDest, x_type xendDest, y_type ystartDest, y_type yendDest) {
	if (current_window != NULL && current_window->graph != NULL) {
		current_window->graph->jumpTo(xstartDest, xendDest, ystartDest, yendDest);
	}
}

void moveTo(x_type xstartDest, x_type xendDest, y_type ystartDest, y_type yendDest) {
	if (current_window != NULL && current_window->graph != NULL) {
		current_window->graph->moveTo(xstartDest, xendDest, ystartDest, yendDest);
	}
}

void easeTo(x_type xstartDest, x_type xendDest, y_type ystartDest, y_type yendDest) {
	if (current_window != NULL && current_window->graph != NULL) {
		current_window->graph->easeTo(xstartDest, xendDest, ystartDest, yendDest);
	}
}
