#include "ehs/io/model/PropertyChange.h"

namespace ehs
{
	PropertyChange::PropertyChange()
		: type(ChangeType::INVALID), value(0.0f)
	{
	}

	PropertyChange::PropertyChange(const ChangeType type, const float value)
		: type(type), value(value)
	{
	}
}