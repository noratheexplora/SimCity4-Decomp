//@@block 00561910
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Unk_561 { virtual void QI(); virtual void AddRef(); virtual void Release(); };
struct AR_561 {
    Unk_561* p;
    AR_561& operator=(const AR_561&);
    __forceinline AR_561(const AR_561& o) : p(0) { *this = o; }
    __forceinline void Clear() { if (p) { Unk_561* t = p; p = 0; t->Release(); } }
};
struct Ent_561 { AR_561 w; int x; __forceinline Ent_561(const AR_561& a, int b) : w(a), x(b) {} };
struct DQ_561 {
    Ent_561* cur0; Ent_561* first0; Ent_561* last0; Ent_561** node0;
    Ent_561* cur1; Ent_561* first1; Ent_561* last1; Ent_561** node1;
    Ent_561& back();
    void pop_back();
    void Push(const Ent_561&);
    void pop_front();
    __forceinline unsigned size() const { return 16 * (node1 - node0 - 1) + (cur1 - first1) + (last0 - cur0); }
};
struct W_561 {
    V16 V4 V4 V4 V1 V1 V1 virtual char Has(int);
    char pad[0x1e8]; AR_561 cur; int f1f0; int f1f4;
    void Trim(DQ_561* dq, unsigned char n);
};
#pragma code_seg(".text$00561910")
void W_561::Trim(DQ_561* dq, unsigned char n)
{
    if (!Has(0x2000))
    {
        if (cur.p)
        {
            if (n > 0)
            {
                AR_561 c_81 = cur;
                Ent_561 e(c_81, f1f4);
                if (dq->cur1 != dq->cur0)
                {
                    Ent_561& b = dq->back();
                    if (b.w.p == cur.p)
                    {
                        b.w.Clear();
                        DQ_561* c_84 = dq;
                        c_84->pop_back();
                    }
                }
                dq->Push(e);
                DQ_561* c_95 = dq;
                while (c_95->size() > n)
                {
                    c_95->cur0->w.Clear();
                    c_95->pop_front();
                }
                if (e.w.p)
                {
                    e.w.p->Release();
                }
            }
        }
    }
}
#pragma code_seg()
