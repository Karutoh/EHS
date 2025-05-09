global _ZN3ehs6AVX51216CompareUnalignedEPKmS2_
global _ZN3ehs6AVX51216CompareUnalignedEPKlS2_
global _ZN3ehs6AVX51214CompareAlignedEPKmS2_
global _ZN3ehs6AVX51214CompareAlignedEPKlS2_

section .text
    _ZN3ehs6AVX51216CompareUnalignedEPKmS2_:
        VMOVDQU64 ZMM0, [RDI]
        VMOVDQU64 ZMM1, [RSI]

        VPCMPEQQ K1, ZMM0, ZMM1

        KORTESTQ K1, K1
        SETC AL

        RET

    _ZN3ehs6AVX51216CompareUnalignedEPKlS2_:
        VMOVDQU64 ZMM0, [RDI]
        VMOVDQU64 ZMM1, [RSI]

        VPCMPEQQ K1, ZMM0, ZMM1

        KORTESTQ K1, K1
        SETC AL

        RET

    _ZN3ehs6AVX51214CompareAlignedEPKmS2_:
        VMOVDQA64 ZMM0, [RDI]
        VMOVDQA64 ZMM1, [RSI]

        VPCMPEQQ K1, ZMM0, ZMM1

        KORTESTQ K1, K1
        SETC AL

        RET

    _ZN3ehs6AVX51214CompareAlignedEPKlS2_:
        VMOVDQA64 ZMM0, [RDI]
        VMOVDQA64 ZMM1, [RSI]

        VPCMPEQQ K1, ZMM0, ZMM1

        KORTESTQ K1, K1
        SETC AL

        RET