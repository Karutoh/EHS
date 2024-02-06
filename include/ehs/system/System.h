#pragma once

#include "ehs/EHS.h"

#if defined(EHS_OS_WINDOWS)
#include "System_W32.h"
#elif defined(EHS_OS_LINUX)
#include "System_LNX.h"
#endif