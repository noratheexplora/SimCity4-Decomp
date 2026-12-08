//@@block 00647BB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
struct G1002c_Obj { V1 V1 virtual void Release(); };
struct G1002c_Info {
    int a[3]; G1002c_Obj* p; int b[2]; int z[13]; int q; char c; char pad[0xb8 - 0x51]; int last;
    __forceinline G1002c_Info() {
        z[0] = 0; z[1] = 0; z[2] = 0; z[3] = 0; z[4] = 0; z[5] = 0; z[6] = 0;
        z[7] = 0; z[8] = 0; z[9] = 0; z[10] = 0; z[11] = 0; z[12] = 0;
        c = 0; p = 0; q = 0; last = -1;
    }
    G1002c_Info(const G1002c_Info&);
    __forceinline ~G1002c_Info() { if (p) p->Release(); }
};
struct G1002c_Pair {
    unsigned first; G1002c_Info second;
    __forceinline G1002c_Pair(const unsigned& k, const G1002c_Info& i) : first(k), second(i) {}
};
struct G1002c_Node { G1002c_Node* next; unsigned key; };
struct G1002c_Map {
    int f0; G1002c_Node** bb; G1002c_Node** be;
    G1002c_Pair* Insert(const G1002c_Pair&);
    G1002c_Info* Get(const unsigned& key);
};
#pragma code_seg(".text$00647BB0")
G1002c_Info* G1002c_Map::Get(const unsigned& key)
{
    G1002c_Node** c_905 = *(G1002c_Node** volatile*)&be;
    {
        G1002c_Node** c_28 = bb;
        G1002c_Node** c_186 = *(G1002c_Node** volatile*)&be;
        G1002c_Node* n = c_28[key % (unsigned)((*(G1002c_Node** volatile*)&be) - c_28)];
        for (; n && n->key != key; n = n->next)
        {
            ;
        }
        n = n;
        return !n ? &Insert(G1002c_Pair(key, G1002c_Info()))->second : (G1002c_Info*)(n + 1);
    }
}
#pragma code_seg()
