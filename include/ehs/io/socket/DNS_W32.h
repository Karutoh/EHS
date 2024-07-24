#pragma once

#include "BaseDNS.h"

namespace ehs
{
	class EHS_LIB_IO DNS final : public BaseDNS
	{
	public:
		static Str_8 Resolve(AddrType type, const Str_8 &hostname);

		static Str_8 Resolve(const Str_8 &hostname);
	};
}
