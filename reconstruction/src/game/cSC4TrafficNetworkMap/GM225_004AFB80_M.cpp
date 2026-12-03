struct G225R_004AFB80 { char a, b; short pad; float v1, v2, cur; int next; };
struct G225_004AFB80;
struct G225O_004AFB80 { int t0; G225R_004AFB80 r[4]; char padd[0x64-0x54]; char dirty; };
struct G225_004AFB80 {
    void Refresh_004ae850(int a, G225O_004AFB80* o, int z);
    void Tick(int a, G225O_004AFB80* o, float dt);
};
#pragma code_seg(".text$004AFB80")
void G225_004AFB80::Tick(int a, G225O_004AFB80* o, float dt)
{
    G225O_004AFB80* q = *(G225O_004AFB80* volatile*)&o;
    volatile float& f = *(float*)&o;
    G225R_004AFB80* p = q->r;
    int n = 4;
    do {
        switch (*(int*)((char*)p - 4)) { case 2: {
            float t = p->cur - dt;
            f = t;
            p->cur = t;
            if (f <= 0.0f) {
                p->a = p->a == 0;
                p->b = 0;
                q->dirty = 1;
                if (p->a != 0) p->cur = p->v1; else p->cur = p->v2;
            } else {
                if (f < 0.75f && p->b == 0) { p->b = 1; q->dirty = 1; }
            }
        } }
        p++;
    } while (--n);
    if (q->dirty) Refresh_004ae850(a, q, 0);
}
#pragma code_seg()
