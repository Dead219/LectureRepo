#include "App.h"

App::App(Window& wnd_in)
	:
	wnd(wnd_in),
	gfx(wnd_in.Gfx())
{}

void App::Go()
{
	gfx.ClearBuffer();
	Logic();
	DrawFrame();
	gfx.EndFrame();
}
void App::Logic()
{
}
void App::DrawFrame()
{
}
