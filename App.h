#pragma once
#include "Window.h"


class App {
public:
	App(Window& wnd_in);
	void Go();
private:
	void DrawFrame();
	void Logic();
private:
	Window& wnd;
	Graphics& gfx;
	/*/////////////////////////
	USER DATA BEGIN
	*/////////////////////////
private:

	/*/////////////////////////
	USER DATA END
	*/////////////////////////
};