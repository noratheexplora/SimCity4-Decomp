//@@block 00448AB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct S8ab0_00448AB0 { V4 V1 V1 V1 virtual bool R16(unsigned short*); V1 virtual bool R32(unsigned*); V4 V4 virtual bool Err(); };
struct Res8ab0_00448AB0 { void* cur; void* ht; bool ok; };
struct H8ab0_00448AB0 { int a, b, c, d; unsigned n; void Resize(unsigned); void* Insert(Res8ab0_00448AB0* out, void** v); };
bool __cdecl FUN_005d9730_00448AB0(S8ab0_00448AB0*, unsigned, void**, int);
struct C8ab0_00448AB0 { char pad[0xc0]; H8ab0_00448AB0 h[1]; bool Load(S8ab0_00448AB0* s); };
#pragma code_seg(".text$00448AB0")
bool C8ab0_00448AB0::Load(S8ab0_00448AB0* s)
{
    unsigned short ver;
    s->R16(&ver);
    if (ver != 1)
        return false;
    int i = 4;
    do {
        unsigned cnt;
        s->R32(&cnt);
        for (unsigned j = 0; j < cnt; j++) {
            void* obj = 0;
            FUN_005d9730_00448AB0(s, 0x452294aa, &obj, 0);
            if (obj) {
                h[j].Resize(h[j].n + 1);
                Res8ab0_00448AB0 out;
                h[j].Insert(&out, &obj);
            }
        }
    } while (--i);
    return !s->Err();
}
#pragma code_seg()















