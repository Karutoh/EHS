#pragma once

#ifdef EHS_OS_WINDOWS
#include "TCP_W32.h"
#else
#include "TCP_BSD.h"
#endif