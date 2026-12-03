struct G154_P_00424BD0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10();  virtual int *V11(); };
void __cdecl G154_Send_00603040(void *dst, unsigned id, unsigned v, int z);
struct G154_Cls_00424BD0 {
    char pad[0x54];
    int state;
    void F(G154_P_00424BD0 *p, void *dst);
};
#pragma code_seg(".text$00424BD0")
void G154_Cls_00424BD0::F(G154_P_00424BD0 *p, void *dst)
{
    if (p) {
        int v = *p->V11();
        unsigned id;
        switch (state) {
        case 1:
            if (v >= 5 && v <= 8)
                id = (v == 5) ? 0x8a538a5e + 1 : 0x8a538a5e;
            else
                id = (v != 2) ? 0x8a538a60 + 1 : 0x8a538a60;
            break;
        case 2:
            if (v >= 5 && v <= 8)
                id = 0x8a538a62;
            else
                id = (v != 2) ? 0x8a538a63 + 1 : 0x8a538a63;
            break;
        case 3:
            if (v >= 5 && v <= 8)
                id = 0x8a538a65;
            else
                id = (v != 2) ? 0x8a538a66 + 1 : 0x8a538a66;
            break;
        default:
            return;
        }
        G154_Send_00603040(dst, 0xea231e96, id, 0);
    }
}
#pragma code_seg()
