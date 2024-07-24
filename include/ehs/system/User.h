#pragma once

#include "ehs/EHS.h"
#include "ehs/Str.h"

namespace ehs
{
    class EHS_LIB_IO User
    {
    public:
        static void GetId(UInt_32* const real, UInt_32* const effective, UInt_32* const saved);

        static Str_8 GetName();
    };
}