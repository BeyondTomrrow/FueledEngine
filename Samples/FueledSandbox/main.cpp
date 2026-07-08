#include "WickedEngine.h"

wi::Application application;

int main(int argc, char* argv[])
{
		// Create SDL system.
		sdl2::sdlsystem_ptr_t system = sdl2::make_sdlsystem(
				SDL_INIT_EVERYTHING | SDL_INIT_EVENTS
		);

		// Create our first Fueled sandbox window.
		sdl2::window_ptr_t window = sdl2::make_window(
				"FueledSandbox - Wicked Baseline",
				SDL_WINDOWPOS_CENTERED,
				SDL_WINDOWPOS_CENTERED,
				1280,
				720,
				SDL_WINDOW_SHOWN |
				SDL_WINDOW_VULKAN |
				SDL_WINDOW_RESIZABLE |
				SDL_WINDOW_ALLOW_HIGHDPI
		);

		// Give the SDL window to Wicked.
		application.SetWindow(window.get());

		// Let Wicked process command line args such as:
		// nvidiagpu, debugdevice, alwaysactive, etc.
		wi::arguments::Parse(argc, argv);

		// Enable a tiny debug overlay so we know the app is alive.
		application.infoDisplay.active = true;
		application.infoDisplay.watermark = true;
		application.infoDisplay.resolution = true;
		application.infoDisplay.fpsinfo = true;

		bool quit = false;

		while (!quit)
		{
				SDL_PumpEvents();

				// Run one frame of the Wicked application.
				application.Run();

				SDL_Event event;

				while (SDL_PollEvent(&event))
				{
						switch (event.type)
						{
								case SDL_QUIT:
										quit = true;
										break;

								case SDL_WINDOWEVENT:
										switch (event.window.event)
										{
												case SDL_WINDOWEVENT_CLOSE:
														quit = true;
														break;

												case SDL_WINDOWEVENT_RESIZED:
														application.SetWindow(application.window);
														break;

												default:
														break;
										}
										break;

								default:
										break;
						}

						wi::input::sdlinput::ProcessEvent(event);
				}
		}

		wi::jobsystem::ShutDown();
		SDL_Quit();

		return 0;
}