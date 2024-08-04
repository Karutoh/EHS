#pragma once

#include "ehs/EHS.h"
#include "BaseSystem.h"

namespace ehs
{
	class EHS_LIB_IO System : public BaseSystem
	{
	public:
		static void OpenURI(const Str_8& uri);

		static Str_8 OpenFileDialog(const Str_8 &dir, const Str_8 &filters);

		static Str_8 GetDirDialog(const Str_8 &dir);
	};
}