struct GM23Wn { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10();virtual void a11();virtual void a12();virtual void a13();virtual void a14();virtual void a15();virtual void a16();virtual void a17();virtual void a18();virtual void a19();virtual void a20();virtual void a21();virtual void a22();virtual void a23();virtual void a24();virtual void a25();virtual void a26();virtual void a27();virtual void a28();virtual void a29();virtual void a30();virtual void a31();virtual void a32();virtual void a33();virtual void a34(); virtual void *Find(unsigned); };
struct GM23W2 { virtual void a0();virtual void a1();virtual void a2();virtual void a3();virtual void a4();virtual void a5();virtual void a6();virtual void a7();virtual void a8();virtual void a9();virtual void a10(); virtual GM23Wn *Win(); };
struct GM23P { virtual void q0(); int pad; };
struct GM23B2 : GM23W2 { void HideWindow(); };
struct GM23C2 : GM23P, GM23B2 { char q[0x9d8-12]; char flag; void Reset(); };
void __cdecl GM23Vis(GM23Wn *w, unsigned id, bool a, bool b);
#pragma code_seg(".text$007A64D0")
void GM23B2::HideWindow()
{
    GM23Wn *w = Win();
    if (w->Find(0x8a2871b1)) {
        GM23Vis(w, 0x4200, false, false);
        GM23Vis(w, 0x8a2871b1, false, false);
        GM23Vis(w, 0x8a2871b2, false, false);
        GM23Vis(w, 0xaa32bcd4, false, false);
        GM23Vis(w, 0xaa32bcd5, false, false);
        GM23Vis(w, 0x8a2871c3, false, false);
        GM23Vis(w, 0x8a2871c4, false, false);
        GM23C2 *c = (GM23C2*)((char*)this - 8);
        c->flag = 0;
        c->Reset();
    }
}
#pragma code_seg()
