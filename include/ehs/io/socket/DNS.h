#pragma once

#include "ehs/system/OS.h"

#if defined(EHS_OS_WINDOWS)
	#include "DNS_W32.h"
#elif defined(EHS_OS_LINUX)
	#include "DNS_LNX.h"
#endif