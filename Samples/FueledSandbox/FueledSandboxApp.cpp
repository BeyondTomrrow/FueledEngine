#include "FueledSandboxApp.h"

int FueledSandboxApp::Run(int argc, char* argv[])
{
	sdl2::sdlsystem_ptr_t system = sdl2::make_sdlsystem(
		SDL_INIT_EVERYTHING | SDL_INIT_EVENTS
	);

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

	application.SetWindow(window.get());

	wi::arguments::Parse(argc, argv);

	ConfigureInfoDisplay();

	while (!quit)
	{
		SDL_PumpEvents();

		application.Run();

		ProcessEvents();
	}

	wi::jobsystem::ShutDown();
	SDL_Quit();

	return 0;
}

void FueledSandboxApp::ConfigureInfoDisplay()
{
	application.infoDisplay.active = true;
	application.infoDisplay.watermark = true;
	application.infoDisplay.resolution = true;
	application.infoDisplay.fpsinfo = true;
	application.infoDisplay.device_name = true;
}

void FueledSandboxApp::ProcessEvents()
{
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
