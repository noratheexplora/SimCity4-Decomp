//@@block 007CA3D0
struct G991_Model_007CA3D0 { int m0; short m4; unsigned short flags; char pad8[0x14]; int bbox; };
struct G991_Occ_007CA3D0 { virtual void v0_007CA3D0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual G991_Model_007CA3D0* GetModel(); virtual void SetX(int); };
struct G991_Q16_007CA3D0 { int a[4]; };
struct G991_Item_007CA3D0 { char d[0x30]; G991_Item_007CA3D0(G991_Occ_007CA3D0*, int, int, G991_Q16_007CA3D0*, void*); };
struct G991_Queue_007CA3D0 { G991_Item_007CA3D0* f; G991_Item_007CA3D0* l; G991_Item_007CA3D0* e; void push_back(const G991_Item_007CA3D0&); int size() const { return l - f; } };
struct G991_Grid_007CA3D0 { bool RemoveElement(G991_Model_007CA3D0*); };
struct G991_Render_007CA3D0 {
    char pad0[0x120]; G991_Grid_007CA3D0* grid; char pad124[0xa0]; G991_Queue_007CA3D0 queue;
    void ProcessModelChangeQueue_007CA3D0(); void DoFullViewUpdate_007CA3D0(int);
    bool Remove(G991_Occ_007CA3D0* occ);
};
#pragma code_seg(".text$007CA3D0")
bool G991_Render_007CA3D0::Remove(G991_Occ_007CA3D0* occ)
{
    bool result = false;
    occ->AddRef();
    G991_Model_007CA3D0* m = occ->GetModel();
    if (m) {
        unsigned short fl = m->flags;
        if (fl & 8) {
            if (fl & 0x10) { ProcessModelChangeQueue_007CA3D0(); m = occ->GetModel(); }
            if (m) {
                G991_Q16_007CA3D0 q;
                G991_Item_007CA3D0 item(occ, 1, 0, &q, &m->bbox);
                occ->AddRef();
                *(unsigned char*)&m->flags |= 0x10;
                queue.push_back(item);
                if (queue.size() == 200) DoFullViewUpdate_007CA3D0(4);
                result = true;
            }
        } else {
            if (fl & 0x10) ProcessModelChangeQueue_007CA3D0();
            result = grid->RemoveElement(m);
            if (result) occ->Release();
            occ->SetX(0);
        }
    }
    occ->Release();
    return result;
}
#pragma code_seg()







