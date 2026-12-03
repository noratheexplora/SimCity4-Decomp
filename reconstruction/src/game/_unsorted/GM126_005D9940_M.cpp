struct G126S_005D9940 { virtual bool QI_005D9940(unsigned id, void **out); virtual int v1(); virtual int Rel_005D9940(); };
bool G126F_005D9890(G126S_005D9940 *s, int a);
#pragma code_seg(".text$005D9940")
bool G126Fn_005D9940(G126S_005D9940 *p, int a)
{
    G126S_005D9940 *s = 0;
    bool r;
    if (p->QI_005D9940(0x6999a8fb, (void **)&s)) {
        r = G126F_005D9890(s, a);
        if (s) s->Rel_005D9940();
        return r;
    }
    if (s) s->Rel_005D9940();
    return false;
}
#pragma code_seg()
