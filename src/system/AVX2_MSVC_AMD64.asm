global ?CompareUnaligned@AVX2@ehs@@SA_NPEBK0@Z
global ?CompareUnaligned@AVX2@ehs@@SA_NPEBJ0@Z
global ?CompareAligned@AVX2@ehs@@SA_NPEBK0@Z
global ?CompareAligned@AVX2@ehs@@SA_NPEBJ0@Z

section .text
    ?CompareUnaligned@AVX2@ehs@@SA_NPEBK0@Z:
        VMOVDQU YMM0, [RCX]
        VMOVDQU YMM1, [RDX]
        VPCMPEQQ YMM2, YMM0, YMM1

        VPMOVMSKB EAX, YMM2
        CMP EAX, 0xFFFFFFFF
        SETE AL

        RET

    ?CompareUnaligned@AVX2@ehs@@SA_NPEBJ0@Z:
        VMOVDQU YMM0, [RCX]
        VMOVDQU YMM1, [RDX]
        VPCMPEQQ YMM2, YMM0, YMM1

        VPMOVMSKB EAX, YMM2
        CMP EAX, 0xFFFFFFFF
        SETE AL

        RET

    ?CompareAligned@AVX2@ehs@@SA_NPEBK0@Z:
        VMOVDQA YMM0, [RCX]
        VMOVDQA YMM1, [RDX]
        VPCMPEQQ YMM2, YMM0, YMM1

        VPMOVMSKB EAX, YMM2
        CMP EAX, 0xFFFFFFFF
        SETE AL

        RET

    ?CompareAligned@AVX2@ehs@@SA_NPEBJ0@Z:
        VMOVDQA YMM0, [RCX]
        VMOVDQA YMM1, [RDX]
        VPCMPEQQ YMM2, YMM0, YMM1

        VPMOVMSKB EAX, YMM2
        CMP EAX, 0xFFFFFFFF
        SETE AL

        RET