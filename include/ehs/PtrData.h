#pragma once

#include "DataType.h"

namespace ehs
{
	struct PtrData
	{
		UInt_64 references;
		void* data;
	};

	EHS_LIB_IO bool HasPtrData(void* data);

	EHS_LIB_IO void AddPtrData(void* data);

	EHS_LIB_IO bool RemovePtrData(void* data);
}