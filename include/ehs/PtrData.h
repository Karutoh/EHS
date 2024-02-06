#pragma once

#include "DataType.h"

namespace ehs
{
	struct PtrData
	{
		UInt_64 references;
		void* data;
	};

	bool HasPtrData(void* data);

	void AddPtrData(void* data);

	bool RemovePtrData(void* data);
}