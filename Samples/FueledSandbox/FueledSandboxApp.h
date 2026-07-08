#pragma once

#include "WickedEngine.h"

class FueledSandboxApp
{
public:
	int Run(int argc, char* argv[]);

private:
	wi::Application application;
	bool quit = false;

private:
	void ConfigureInfoDisplay();
	void ProcessEvents();
};
