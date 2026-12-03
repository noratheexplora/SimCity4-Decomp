struct G179_S_00792F50 { virtual void d0(); virtual void d1(); virtual void d2(); virtual void* Get(); };
struct G179_Wn_00792F50 { virtual void d0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void e4(); virtual void e5(); virtual void e6(); virtual void e7(); virtual void e8(); virtual void e9(); virtual void e10(); virtual void e11(); virtual void e12(); virtual void e13(); virtual void e14(); virtual void e15(); virtual void e16(); virtual void e17(); virtual void e18(); virtual void e19(); virtual void e20(); virtual void e21(); virtual void e22(); virtual void e23(); virtual void e24(); virtual void e25(); virtual void e26(); virtual void e27(); virtual void e28(); virtual void e29(); virtual void e30(); virtual void e31(); virtual void e32(); virtual void e33(); virtual void e34(); virtual void e35(); virtual void e36(); virtual void e37(); virtual void e38(); virtual void e39(); virtual void e40(); virtual void e41(); virtual void e42(); virtual void e43(); virtual void e44(); virtual void e45(); virtual void e46(); virtual void e47(); virtual void e48(); virtual void e49(); virtual void e50(); virtual void e51(); virtual void e52(); virtual void e53(); virtual void e54(); virtual void e55(); virtual void e56(); virtual void e57(); virtual void e58(); virtual void e59(); virtual void e60(); virtual void e61(); virtual void e62(); virtual void e63(); virtual void e64(); virtual void e65(); virtual void e66(); virtual void e67(); virtual void e68(); virtual void e69(); virtual void e70(); virtual bool Chk(); };
struct G179_Ms_00792F50 { int type; int key; unsigned id; };
struct G179_C_00792F50 {
    virtual void v0();
    G179_S_00792F50* s;
    void F1D70(unsigned id, G179_Wn_00792F50* w);
    bool Proc(G179_Wn_00792F50* w, G179_Ms_00792F50* m);
};
#pragma code_seg(".text$00792F50")
bool G179_C_00792F50::Proc(G179_Wn_00792F50* w, G179_Ms_00792F50* m)
{
    if ((void*)w != s->Get())
    {
        return false;
    }
    if (w->Chk())
    {
        bool r = false;
        if (m->type == 3)
        {
            if (m->key == 0x287259f6)
            {
                switch (m->id)
                {
                    case 0x6a57da54:
                    case 0x6a57da55:
                    case 0x6a57da56:
                    case 0x6a57da57:
                    case 0x6a57da58:
                    case 0x2b85cf9f:
                    case 0x0b85cf92:
                    case 0x0a8b7e00:
                    case 0x2ab6c373:
                    case 0x2ab6c374:
                    case 0x2ab6c375:
                    case 0x2ab6c376:
                    case 0x2ab6c377:
                    case 0x2b85cfaa:
                    case 0x6a57da48:
                    case 0x6a57da49:
                    case 0x6a57da4a:
                    case 0x6a57da4b:
                    case 0x6a57da4c:
                    case 0x6a57da4d:
                    case 0x6a57da4e:
                    case 0x6a57da4f:
                    case 0x6a57da50:
                    case 0x6a57da51:
                    case 0xea57da59:
                    case 0x6a57da60:
                    case 0x6a57da5a:
                    case 0x6a57da5b:
                    case 0x6a57da5c:
                    case 0x6a57da5d:
                    case 0xab81ded5:
                    case 0xab81ded6:
                    case 0xab81ded7:
                    case 0xea57da6f:
                    case 0xea5e99d9:
                    unsigned a_4 = m->id;
                    F1D70(a_4, w);
                }
            }
            r = true;
        }
        return r;
    }
    else
    {
        return false;
    }
}
#pragma code_seg()
