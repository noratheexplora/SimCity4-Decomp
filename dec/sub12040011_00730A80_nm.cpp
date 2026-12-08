//@@block 00730A80
void* __cdecl FUN_0090cf54(unsigned int);
struct LNode15 { LNode15* n; LNode15* p; int v; };
struct LList15 {
    LNode15* head;
    LList15() { LNode15* nd = (LNode15*)FUN_0090cf54(0xc); nd->n = nd; nd->p = nd; head = nd; }
    ~LList15();
};
struct Ent15 { int a, b, c; void Set(int x,int y,int z){a=x;b=y;c=z;} };
union Key15 { struct { int x, z; } s; __int64 k; };
struct Map15 { Ent15& operator[](const Key15& k); };
struct ZD15 { long CreateLotToFaceRoad(int a1, int a2, int a3, int a4, LList15* l, int* out); };
struct ZDev15 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual int f20(int, int, int, int, int, int, int);
    virtual void v21(); virtual void v22();
    virtual void f23(int, int, int, int, int, int*);
    char p4[0x91]; char m95; char p96[0x3e]; Map15 map;
    bool f(int a1, int a2, int a3, int a4, int a5, int* a6, int a7, int a8, int a9);
};
#pragma code_seg(".text$00730A80")
bool ZDev15::f(int a1, int a2, int a3, int a4, int a5, int* a6, int a7, int a8, int a9)
{
    *a6 = 0;
    if (f20(a1, a2, a3, a4, a7, a8, 0) == 8)
    {
        if (m95)
        {
            if (a5 == -1)
            {
                LList15 l;
                ((ZD15*)((char*)this - 4))->CreateLotToFaceRoad(a1, a2, a3, a4, &l, a6);
            }
            else
            {
                f23(a1, a2, a3, a4, a5, a6);
            }
        }
        else
        {
            Key15 k;
            for (int i = 0; i < a3; i++)
            {
                k.s.x = a1 + i;
                for (int j = 0; j < a4; j++)
                {
                    k.s.z = a2 + j;
                    Ent15 t; t.a = a1; t.b = a2; t.c = a5; map[k] = t;
                }
            }
            return true;
        }
    }
    return *a6 != 0;
}
#pragma code_seg()
// submitted: wave22-c; model claude-opus-5-5
// fixes-bug: draft read uninitialised loop index i and passed an uninitialised key (k_s1) to the map; rewritten from asm
// improves: 00730A80
