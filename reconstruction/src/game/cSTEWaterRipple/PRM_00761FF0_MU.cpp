//@@block 00761FF0
struct Ps227_00761FF0_00761FF0 { void Pack(int,int,int,int,int,int,int,int,int,int,int,float,int,int); };
struct Fr227_00761FF0_00761FF0 { bool Test(void* a, void* b); };
struct Ls227_00761FF0_00761FF0 { Ls227_00761FF0_00761FF0* next; };
struct Sh227_00761FF0_00761FF0 { char pad[0xc]; Ls227_00761FF0_00761FF0* head; char pad2[0x20 - 0x10]; char bx[0xc]; char bx2[0xc]; char pad3[0x38 - 0x38]; };
struct Rt227_00761FF0_00761FF0 { char pad[0xc]; char* base; };
struct Pt227_00761FF0_00761FF0 { char pad[0xc]; char* base; };
struct Sp227_00761FF0_00761FF0 { char pad[0x7c]; bool flag; };
struct Cx227_00761FF0_00761FF0 {
    char pad0[0x14]; int f14; char pad1[0x24 - 0x18]; Fr227_00761FF0_00761FF0* fr; char pad2[0x38 - 0x28];
    struct In { char pad[0xc]; Sp227_00761FF0_00761FF0* b; }* p38;
    void SetState(void* s); void Reset();
};
struct Rw227_00761FF0_00761FF0 {
    char pad0[0x18]; bool on; char pad1[0x34 - 0x19];
    Sh227_00761FF0_00761FF0* beg; Sh227_00761FF0_00761FF0* end;
    char pad2[0x40 - 0x3c]; int f40;
    void Detect_00761FF0(); void Create(); void Draw_00761FF0(void* node, Cx227_00761FF0_00761FF0* c);
    bool Update(Cx227_00761FF0_00761FF0* c);
};
extern char DAT_00b4d528_00761FF0[];
extern bool DAT_00b4d525_00761FF0;
#pragma code_seg(".text$00761FF0")
bool Rw227_00761FF0_00761FF0::Update(Cx227_00761FF0_00761FF0* c)
{
    if (!on)
    {
        on = true;
        Detect_00761FF0();
        Create();
    }
    Sh227_00761FF0_00761FF0* s = beg;
    if (s == end)
    {
    }
    else
    {
        if (c->p38->b->flag)
        {
            if (!DAT_00b4d525_00761FF0)
            {
                float a_35 = -1.0f;
                ((Ps227_00761FF0_00761FF0*)DAT_00b4d528_00761FF0)->Pack(1,0,1,0,1,1,1,3,4,5,-1,a_35,1,-1);
                DAT_00b4d525_00761FF0 = true;
            }
            c->SetState(DAT_00b4d528_00761FF0);
            Cx227_00761FF0_00761FF0* c_36 = c;
            c_36->Reset();
            if (c_36->f14 != f40)
            {
                f40 = c_36->f14;
                Create();
            }
            Sh227_00761FF0_00761FF0* e = end;
            for (s = beg; s != e; s++)
            {
                if (s->head->next != s->head && c_36->fr->Test(s->bx, s->bx2))
                {
                    Ls227_00761FF0_00761FF0* h = s->head;
                    for (Ls227_00761FF0_00761FF0* n = h->next; n != h; n = n->next)
                    {
                        Draw_00761FF0((char*)n + 8, c_36);
                    }
                }
            }
            return true;
        }
    }
    return true;
}
#pragma code_seg()
