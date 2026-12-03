struct GM23S_006e9120 { virtual void q0(); virtual void AddRef(); virtual void Rel(); virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11(); virtual void V3c(int,int); };
struct GM23M_006e9120 { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11();virtual void a12();virtual void a13();virtual void a14();virtual void a15();virtual void a16();virtual void a17();virtual void a18();virtual void a19();virtual void a20();virtual void a21();virtual void a22();virtual void a23();virtual void a24();virtual void a25();virtual void a26();virtual void a27();virtual void a28();virtual void a29();virtual void a30();virtual void a31();virtual void a32();virtual void a33();virtual void a34();virtual void a35();virtual void a36();virtual void a37();virtual void a38();virtual void a39();virtual void a40();virtual void a41();virtual void a42();virtual void a43();virtual void a44();virtual void a45();virtual void a46();virtual void a47();virtual void a48();virtual void a49();virtual void a50();virtual void a51();virtual void a52();virtual void a53();virtual void a54();virtual void a55();virtual void a56();virtual void a57();virtual void a58();virtual void a59();virtual void a60();virtual void a61();virtual void a62();virtual void a63();virtual void a64();virtual void a65();virtual void a66();virtual void a67();virtual void a68();virtual void a69();virtual void a70();virtual void a71();virtual void a72();virtual void a73();virtual void a74();virtual void a75();virtual void a76();virtual void a77();virtual void a78();virtual void a79();virtual void a80(); virtual GM23S_006e9120 *Get(); };
struct GM23T_006e9120 { char p[0x28]; GM23M_006e9120 *m; void F(int a); };
#pragma code_seg(".text$006E9120")
void GM23T_006e9120::F(int a)
{
    GM23S_006e9120 *s = m->Get();
    s->AddRef();
    s->V3c(a, 0);
    s->Rel();
}
#pragma code_seg()
