#include "ehs/io/BaseDirectory.h"

#include "ehs/Log.h"

namespace ehs
{
	Array<Str_8> BaseDirectory::GetAllFiles(const Str_8 &dir)
	{
		EHS_LOG_INT(LogType::ERR, 0, "The feature is not supported for this operating system.");

		return {};
	}

	void BaseDirectory::CreateRecursive(Str_8 dir)
	{
		EHS_LOG_INT(LogType::ERR, 0, "The feature is not supported for this operating system.");
	}

	void BaseDirectory::Create(const Str_8 &dir)
	{
		EHS_LOG_INT(LogType::ERR, 0, "The feature is not supported for this operating system.");
	}
}
