#pragma once

#ifdef EHS_OS_WINDOWS
#include "UDP_W32.h"
#else
#include "UDP_BSD.h"
#endif