//@@block 0066E210
struct Key66_0066E210 { unsigned t, g, i; };
struct Str66_0066E210 { virtual void s0_0066E210(); virtual void s1(); virtual void s2(); virtual void s3_0066E210(); virtual void s4_0066E210(); virtual void s5_0066E210(); virtual void s6_0066E210(); virtual void s7_0066E210(); virtual void s8_0066E210(); virtual void s9_0066E210(); virtual void s10_0066E210(); virtual void s11_0066E210(); virtual void s12_0066E210(); virtual void s13_0066E210(); virtual void s14_0066E210(); virtual void s15_0066E210(); virtual void s16_0066E210(); virtual void s17_0066E210(); virtual void s18_0066E210(); virtual void s19_0066E210(); virtual void s20_0066E210(); virtual void s21_0066E210(); virtual void s22_0066E210(); virtual void s23_0066E210(); virtual void s24_0066E210(); virtual void s25_0066E210(); virtual void s26_0066E210(); virtual void Sprintf(const char *fmt, ...); };
struct Res66_0066E210 { virtual void r0_0066E210(); virtual void r1_0066E210(); virtual void r2_0066E210(); virtual void r3_0066E210(); virtual void r4_0066E210(); virtual void r5_0066E210(); virtual void r6_0066E210(); virtual void r7_0066E210(); virtual void r8_0066E210(); virtual void r9_0066E210(); virtual void r10_0066E210(); virtual void r11_0066E210(); virtual void r12_0066E210(); virtual void r13_0066E210(); virtual void r14_0066E210(); virtual void r15_0066E210(); virtual void r16_0066E210(); virtual void r17_0066E210(); virtual void r18_0066E210(); virtual void r19_0066E210(); virtual void r20_0066E210(); virtual void r21_0066E210(); virtual void r22_0066E210(); virtual void r23_0066E210(); virtual void r24_0066E210(); virtual void r25_0066E210(); virtual void r26_0066E210(); virtual void r27_0066E210(); virtual void r28_0066E210(); virtual void r29_0066E210(); virtual void r30_0066E210(); virtual void r31_0066E210(); virtual void r32_0066E210(); virtual void r33_0066E210(); virtual void r34_0066E210(); virtual void r35_0066E210(); virtual void r36_0066E210(); virtual void r37_0066E210(); virtual void r38_0066E210(); virtual void r39_0066E210(); virtual void r40_0066E210(); virtual void r41_0066E210(); virtual void r42_0066E210(); virtual void r43_0066E210(); virtual void r44_0066E210(); virtual void r45_0066E210(); virtual void r46_0066E210(); virtual void r47_0066E210(); virtual void r48_0066E210(); virtual void r49_0066E210(); virtual void r50_0066E210(); virtual void r51_0066E210(); virtual void r52_0066E210(); virtual void r53_0066E210(); virtual void r54_0066E210(); virtual void r55_0066E210(); virtual void r56_0066E210(); virtual void r57_0066E210(); virtual void r58_0066E210(); virtual void r59_0066E210(); virtual void r60_0066E210(); virtual void r61_0066E210(); virtual void r62_0066E210(); virtual void r63_0066E210(); virtual void r64_0066E210(); virtual void r65_0066E210(); virtual void r66_0066E210(); virtual void r67_0066E210(); virtual void r68_0066E210(); virtual void r69_0066E210(); virtual void r70_0066E210(); virtual void r71_0066E210(); virtual void r72_0066E210(); virtual void r73_0066E210(); virtual void r74_0066E210(); virtual void r75_0066E210(); virtual void r76_0066E210(); virtual void r77_0066E210(); virtual void r78_0066E210(); virtual void r79_0066E210(); virtual void r80_0066E210(); virtual void r81_0066E210(); virtual void r82_0066E210(); virtual void r83_0066E210(); virtual void r84_0066E210(); virtual void r85_0066E210(); virtual void r86_0066E210(); virtual void r87_0066E210(); virtual void r88_0066E210(); virtual void r89_0066E210(); virtual void r90_0066E210(); virtual void r91_0066E210(); virtual void r92_0066E210(); virtual void r93_0066E210(); virtual void r94_0066E210(); virtual void r95_0066E210(); virtual void r96_0066E210(); virtual void r97_0066E210(); virtual void r98_0066E210(); virtual void r99_0066E210(); virtual void r100_0066E210(); virtual void r101_0066E210(); virtual void r102_0066E210(); virtual Key66_0066E210 *GetKey(); };
struct Props66_0066E210; struct Props66_0066E210 { virtual void q0_0066E210(); virtual void q1_0066E210(); virtual void Release(); virtual void q3_0066E210(); virtual void q4_0066E210(); virtual void q5_0066E210(); virtual void q6_0066E210(); virtual Props66_0066E210 *Get(); };
bool __cdecl FUN_0066dee0_0066E210(Res66_0066E210 *r, unsigned id, Props66_0066E210 **out);
bool __cdecl FUN_005fd570_0066E210(Props66_0066E210 *p, unsigned id, Str66_0066E210 *s);
#pragma code_seg(".text$0066E210")
void __cdecl FUN_0066e210_0066E210(Str66_0066E210 *s, Res66_0066E210 *r)
{
    Props66_0066E210 *p = 0;
    if (FUN_0066dee0_0066E210(r, 0xa52160f5, &p))
    {
        if (!FUN_005fd570_0066E210(p->Get(), 0xfae2411e, s))
        {
            s->Sprintf("Missing Debug Name Exemplar Res Key: G:%08X T:%08X I:%08X", r->GetKey()->t, r->GetKey()->g, r->GetKey()->i);
        }
        p->Release();
    }
    else
    {
        s->Sprintf("Invalid Exemplar Res Key: G:%08X T:%08X I:%08X", r->GetKey()->t, r->GetKey()->g, r->GetKey()->i);
    }
}
#pragma code_seg()



