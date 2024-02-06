#pragma once

#include "ehs/EHS.h"

#if defined(EHS_OS_WINDOWS)
#include "File_W32.h"
#elif defined(EHS_OS_LINUX)
#include "File_UNX.h"
#endif