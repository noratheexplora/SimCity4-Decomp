// d26 draft batch: misc small 0x41D7F0-0x424A10
typedef unsigned int uint32_t;
void *__cdecl RZAlloc_90CF54(unsigned int n);   // 0x90CF54
void __cdecl RZFree_90CF63(void *p);            // 0x90CF63
struct d26Rf_00423070 { virtual void f0(); virtual void AddRef(); virtual void Release(); };
struct d26N_00423070 { char c; d26N_00423070 *parent, *left, *right; };
struct d26LN_00423070 { d26LN_00423070 *next, *prev; d26Rf_00423070 *obj; };
struct d26Alloc20_00423070 { uint32_t *p; d26Alloc20_00423070 *Ctor_41D990(); };
struct d26Own_00423070 { char pad[0x60]; d26LN_00423070 *list; void Remove_41D9B0(d26Rf_00423070 *o); void Push_41DA00(d26Rf_00423070 *o); };
struct d26Sw_00423070 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void Update(int a); int pad[3]; int mode; char pad2[0x33*4 - 0x14 - 4]; int f33; void Set_420140(int m); };
struct d26Arr20_00423070 { char *b, *e; int Size_423070(); };
struct d26Sink2_00423070 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual int PutA(unsigned char *p); virtual void PutB(int c); };

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg()

#pragma code_seg(".text$00423070")
int d26Arr20_00423070::Size_423070()
{
    return (e - b) / 0x14;
}
#pragma code_seg()

#pragma code_seg()
