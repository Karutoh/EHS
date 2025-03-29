#include "ehs/system/CPU.h"

namespace ehs
{
	void CPU::RDTSCP(TSC* tsc)
	{
	}

	void CPU::GetManufacturer(Char_8* input)
	{
	}

	UInt_32 CPU::GetInfoBits()
	{
		return 0;
	}

	UInt_32 CPU::GetFeatureBits_1()
	{
		return 0;
	}

	UInt_32 CPU::GetFeatureBits_2()
	{
		return 0;
	}

	UInt_32 CPU::GetExtFeatureBits_1()
	{
		return 0;
	}

	UInt_32 CPU::GetExtFeatureBits_2()
	{
		return 0;
	}

	UInt_32 CPU::GetExtFeatureBits_3()
	{
		return 0;
	}

	void CPU::GetBrand(Char_8* input)
	{
	}

    UInt_8 CPU::GetCacheLineSize()
    {
      return 0;
    }
}