#pragma once

#include "ehs/EHS.h"
#include "ehs/Str.h"

namespace ehs
{
	class EHS_LIB_IO BaseSystem
	{
	public:
		static void OpenURI(const Str_8& uri);
	};
}