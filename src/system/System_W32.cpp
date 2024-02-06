#include "ehs/system/System_W32.h"

#include <shellapi.h>

namespace ehs
{
	void System::OpenURI(const Str_8& uri)
	{
		ShellExecuteA(nullptr, "open", uri, nullptr, nullptr, SW_SHOW);
	}
}