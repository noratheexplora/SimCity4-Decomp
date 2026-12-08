//@@block 004E7010
#define AT(T,o) (*(T*)((char*)this+(o)))
struct Obj { virtual char QI(unsigned, void**); virtual void AddRef(); virtual void Release(); virtual char Init(); };
struct COM { virtual void s0(); virtual void s1(); virtual void s2(); virtual char Create(unsigned, unsigned, void*); };
struct Node { Node* next; unsigned key; Obj* val; };
extern char* DAT_00b21960; extern char* DAT_00b2195c;
extern int PTR_FUN_00a80810;
COM* FUN_0090ddf1();
char* FUN_0090cf54(unsigned);
void FUN_0090cf63(void*);
void FUN_0090f574(void*, const char*, unsigned);
struct Map { Obj** FUN_004f8d30(unsigned*); };
extern Map DAT_00b21958;
struct Vc { void FUN_007ebd30(void*); };
struct Str {
    void* vt; char* b; char* e; char* c; int r;
    void FUN_00578390();
};
struct Layer {
    void f(unsigned id, int type);
};
#pragma code_seg(".text$004E7010")
void Layer::f(unsigned id, int type)
{
    Obj* flt = 0;
    Obj* p1;
    Obj* p2;
    Obj* p3;
    Node* n;
    for (n = ((Node**)DAT_00b2195c)[id % (unsigned)((DAT_00b21960 - DAT_00b2195c) >> 2)]; n != 0; n = n->next)
    {
        if (n->key == id)
        {
            break;
        }
    }
    Node* c_557 = n;
    if (c_557 == 0)
    {
        COM* com = FUN_0090ddf1();
        if (flt)
        {
            Obj* t = flt;
            flt = 0;
            t->Release();
        }
        if (!com->Create(id, 0x4a40074c, &flt))
        {
            Str s;
            s.b = 0;
            s.e = 0;
            s.c = 0;
            char* m = FUN_0090cf54(8);
            char* c_179 = *(char* *)&s.b;
            s.b = m;
            s.e = m;
            s.c = m + 8;
            *m = 0;
            s.r = 0;
            void* a_238 = &s;
            FUN_0090f574(a_238, "Error: cSC4AudioAmbienceLayer::_AddFilter : Failed to create class object filter (%08x)\n", id);
            if (s.b)
            {
                FUN_0090cf63(s.b);
            }
            s.vt = &PTR_FUN_00a80810;
            s.vt = &PTR_FUN_00a80810;
            goto done;
        }
        if (!flt->Init())
        {
            Str s;
            s.FUN_00578390();
            FUN_0090f574(&s, "Error: cSC4AudioAmbienceLayer::_AddFilter : Failed to init filter (%08x)\n", id);
            if (s.b)
            {
                FUN_0090cf63(s.b);
            }
            if (flt)
            {
                flt->Release();
                return;
            }
            return;
            s.vt = &PTR_FUN_00a80810;
        }
        flt->AddRef();
        Obj* v = flt;
        *DAT_00b21958.FUN_004f8d30(&id) = v;
    }
    else
    {
        Obj* v = c_557->val;
        if (v)
        {
            v->AddRef();
            flt = v;
        }
    }
    flt->AddRef();
    p1 = 0;
    if (flt->QI(0xca400757, (void**)&p1))
    {
        ++AT(int, 0x138);
    }
    p2 = 0;
    if (flt->QI(0xca400753, (void**)&p2))
    {
        ++AT(int, 0x13c);
    }
    p3 = 0;
    if (flt->QI(0xea40074f, (void**)&p3))
    {
        ++AT(int, 0x140);
    }
    switch (type)
    {
        case 3:
        id = (unsigned)flt;
        ((Vc*)((char*)this + 0x24c))->FUN_007ebd30(&id);
        ++AT(int, 0x258);
        break;
        case 2:
        id = (unsigned)flt;
        ((Vc*)((char*)this + 0x230))->FUN_007ebd30(&id);
        ++AT(int, 0x23c);
        break;
        case 1:
        id = (unsigned)flt;
        ((Vc*)((char*)this + 0x214))->FUN_007ebd30(&id);
        ++AT(int, 0x220);
        break;
    }
    if (p3)
    {
        p3->Release();
    }
    if (p2)
    {
        p2->Release();
    }
    if (p1)
    {
        p1->Release();
    }
    done:
    if (flt)
    {
        flt->Release();
    }
}
#pragma code_seg()
// submitted: wave25-a; model claude-opus-5-5
// fixes-bug: both error format strings in the drafts end in the junk text '\c_557' (Ghidra rename) instead of '\n' (orig bytes at 0xA93448/0xA933F8 end 29 0a 00); best draft also uses volatile
// improves: 004E7010
