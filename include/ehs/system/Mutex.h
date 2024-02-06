#pragma once

#include "ehs/EHS.h"

#if defined(EHS_OS_WINDOWS)
	#include "Mutex_W32.h"
#elif defined(EHS_OS_LINUX)
	#include "Mutex_PT.h"
#endif