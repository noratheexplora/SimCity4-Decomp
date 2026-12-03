struct G152R_00701710 { int x0, y0, x1, y1; };
struct G152O_00701710 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void GetRect(G152R_00701710 *r); };
struct G152Q_00701710 { G152O_00701710 *Fn_006E91C0(); };
struct G152S_00701710 {
    char pad[0x68]; unsigned char *map; char pad2[0x74-0x6c]; int stride;
    bool Water(G152Q_00701710 *q);
};
#pragma code_seg(".text$00701710")
bool G152S_00701710::Water(G152Q_00701710 *q)
{
    G152R_00701710 r;
    q->Fn_006E91C0()->GetRect(&r);
    for (int y = r.y0; y <= r.y1; y++) {
        for (int x = r.x0; x <= r.x1; x++) {
            if (map[stride * y + x] & 0xf)
                return true;
        }
    }
    return false;
}
#pragma code_seg()
