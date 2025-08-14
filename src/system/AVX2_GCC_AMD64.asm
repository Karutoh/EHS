global _ZN3ehs4AVX216CompareUnalignedEPKmS2_
global _ZN3ehs4AVX216CompareUnalignedEPKlS2_
global _ZN3ehs4AVX214CompareAlignedEPKmS2_
global _ZN3ehs4AVX214CompareAlignedEPKlS2_

section .text
    _ZN3ehs4AVX216CompareUnalignedEPKmS2_:
        VMOVDQU YMM0, [RDI]
        VMOVDQU YMM1, [RSI]
        VPCMPEQQ YMM2, YMM0, YMM1

        VPMOVMSKB EAX, YMM2
        CMP EAX, 0xFFFFFFFF
        SETE AL

        RET

    _ZN3ehs4AVX216CompareUnalignedEPKlS2_:
        VMOVDQU YMM0, [RDI]
        VMOVDQU YMM1, [RSI]
        VPCMPEQQ YMM2, YMM0, YMM1

        VPMOVMSKB EAX, YMM2
        CMP EAX, 0xFFFFFFFF
        SETE AL

        RET

    _ZN3ehs4AVX214CompareAlignedEPKmS2_:
        VMOVDQA YMM0, [RDI]
        VMOVDQA YMM1, [RSI]
        VPCMPEQQ YMM2, YMM0, YMM1

        VPMOVMSKB EAX, YMM2
        CMP EAX, 0xFFFFFFFF
        SETE AL

        RET

    _ZN3ehs4AVX214CompareAlignedEPKlS2_:
        VMOVDQA YMM0, [RDI]
        VMOVDQA YMM1, [RSI]
        VPCMPEQQ YMM2, YMM0, YMM1

        VPMOVMSKB EAX, YMM2
        CMP EAX, 0xFFFFFFFF
        SETE AL

        RET