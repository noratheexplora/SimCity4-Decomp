//@@block 0064F880
struct F64 { virtual void f0(); virtual void f1(); virtual void Release(); };
struct K64 { unsigned a, t, g; };
extern "C" char GetRes_5f9670(K64*, F64**, int);
struct RS64 { void* vt; char* b; char* e; char* c; int x; RS64* Ctor(const char*); };
struct Ini64 { char d[0x3c]; void Ctor(F64*); char Enum(RS64*, void*, int); void Dtor(); };
extern "C" void Cb_64f140();
extern int g_a80810;
extern "C" void Free_90cf63(void*);
#pragma code_seg(".text$0064F880")
void F64F880()
{
    F64* f = 0;
    char ok;
    {
        K64 k;
        k.a = 0; k.t = 0x8a5971c5; k.g = 0x8a5993b9;
        ok = GetRes_5f9670(&k, &f, 0);
    }
    if (ok) {
        Ini64 ini;
        ini.Ctor(f);
        {
            RS64 s;
            ini.Enum(s.Ctor("PowerPoles"), (void*)Cb_64f140, 0);
            s.vt = &g_a80810;
            if (s.b) Free_90cf63(s.b);
        }
        ini.Dtor();
    }
    if (f) f->Release();
}
#pragma code_seg()




