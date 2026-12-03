//@@block 00554410
struct Strm_554_00554410 {
    virtual void a0_00554410(); virtual void a1_00554410(); virtual void a2(); virtual void a3_00554410();
    virtual void a4_00554410(); virtual void a5_00554410(); virtual void a6_00554410(); virtual bool GetUint16(unsigned short *v);
    virtual void a8(); virtual bool GetUint32(unsigned long *v);
};
struct Nd_554_00554410 { Nd_554_00554410 *next; Nd_554_00554410 *prev; unsigned long id; };
struct It_554_00554410 {
    Nd_554_00554410 *n;
    __forceinline It_554_00554410 &operator++() { n = n->next; return *this; }
};
struct Inc_554_00554410 { bool ReadIncidents(Strm_554_00554410 *s); };
struct AutoMgr_554_00554410 { bool Read(Strm_554_00554410 *s); };
struct TrafMgr_554_00554410 : AutoMgr_554_00554410 {
    char pad[0xa8c]; Nd_554_00554410 *head; It_554_00554410 cur; char pad2[0x1c]; Inc_554_00554410 incidents;
    bool Read(Strm_554_00554410 *s);
};
#pragma code_seg(".text$00554410")
bool TrafMgr_554_00554410::Read(Strm_554_00554410 *s)
{
    unsigned short ver;
    s->GetUint16(&ver);
    if (ver != 2 && ver != 3)
        return false;
    bool ok = AutoMgr_554_00554410::Read(s);
    if (ok) {
        unsigned long count;
        s->GetUint32(&count);
        cur.n = head->next;
        unsigned long id;
        s->GetUint32(&id);
        if (id) {
            while (cur.n != head) {
                if (cur.n->id == id)
                    break;
                ++cur;
            }
        }
        if (ver > 2)
            ok = incidents.ReadIncidents(s);
    }
    return ok;
}
#pragma code_seg()


