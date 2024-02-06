#include "ehs/json/JsonBase.h"

namespace ehs
{
	JsonBase::JsonBase()
			: type(JsonType::NULLOBJ)
	{
	}

	JsonBase::JsonBase(const JsonType type)
			: type(type)
	{
	}

	JsonType JsonBase::GetType() const
	{
		return type;
	}

	Str_8 JsonBase::ToStr(const UInt_64 level, const bool compact) const
	{
		return {};
	}
}