#pragma once

#include "BaseDirectory.h"

namespace ehs
{
	class Directory : public BaseDirectory
	{
	public:
		static Array<Str_8> GetAllFiles(const Str_8& dir);
	};
}