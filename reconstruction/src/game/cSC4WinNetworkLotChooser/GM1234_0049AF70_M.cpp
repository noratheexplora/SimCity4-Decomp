//@@block 0049AF70
struct IFace { virtual void v0(); virtual void v1(); virtual void v2(); virtual bool Q(int x); };
struct Msg { unsigned t, a, b; };
struct Base { bool DoBase(Msg *m); };
struct Ch : Base {
    int pad[2]; IFace *p;
    bool DoMessage(Msg *m);
    void A(); void B(bool x); void C(int a, int b); void D();
};
#pragma code_seg(".text$0049AF70")
bool Ch::DoMessage(Msg *m)
{
    if (m->t != 3)
    {
        if (m->t != 0xe9aad665)
        {
            return DoBase(m);
        }
        A();
        return true;
    }
    if (m->a != 0x287259f6)
    {
        return true;
    }
    {
        switch (m->b)
        {
        case 0x91c91bc:
            B(false);
            return true;
        case 0x91c91bb:
            B(true);
            return true;
        case 0x942d1cb:
        {
            int r = 0;
            if (p->Q(0x11) || p->Q(0x10))
            {
                r = 1;
            }
            C(0, r);
            return true;
        }
        case 0x42b7c353:
            D();
            return true;
        case 0x942d1cc:
        {
            int r = 0;
            if (p->Q(0x11) || p->Q(0x10))
            {
                r = 1;
            }
            C(1, r);
            break;
        }
        }
    }
    return true;
}
#pragma code_seg()




