#pragma once

#include "ehs/Array.h"
#include "ehs/Str.h"

namespace ehs
{
	class BaseDirectory
	{
	public:
		static Array<Str_8> GetAllFiles(const Str_8 &dir);

		static void CreateRecursive(Str_8 dir);

		static void Create(const Str_8 &dir);
	};
}