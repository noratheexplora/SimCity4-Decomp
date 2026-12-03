extern const float DAT_00a81054_005B8410;
struct Vc227_005B8410_005B8410 { int id; int f4, f8; float fc; };
struct En227_005B8410_005B8410 { char flag; char pad[3]; float f4; int f8; float fc; };
struct Nd227_005B8410_005B8410 { Nd227_005B8410_005B8410* next; Nd227_005B8410_005B8410* prev; En227_005B8410_005B8410* e; };
struct Vv227_005B8410_005B8410 { Vc227_005B8410_005B8410* beg; Vc227_005B8410_005B8410* end; };
struct Vh227_005B8410_005B8410 { char pad[0x1cc]; Vv227_005B8410_005B8410 vec; };
struct Ow227_005B8410_005B8410 { char pad[0x24]; Vh227_005B8410_005B8410* vh; };
struct Z227_005B8410_005B8410 {
    char pad[0x14]; Nd227_005B8410_005B8410* head; char pad1[0x24 - 0x18]; Vh227_005B8410_005B8410* vh; char pad2[0x108 - 0x28]; float f108;
    void Hit_005B8410(int id, float* p);
    void Run();
};
#pragma code_seg(".text$005B8410")
void Z227_005B8410_005B8410::Run()
{
    Vv227_005B8410_005B8410* v = &vh->vec;
    Vv227_005B8410_005B8410 c_189 = vh->vec;
    for (Nd227_005B8410_005B8410* n = head->next; n != head; n = n->next)
    {
        int cnt = v->end - v->beg;
        En227_005B8410_005B8410* e = n->e;
        if (e->flag && cnt > 0)
        {
            for (int i = 0; i < cnt; i++)
            {
                if ((e->f4 - v->beg[i].fc) <= DAT_00a81054_005B8410)
                {
                    if ((e->f4 - v->beg[i].fc) + f108 > DAT_00a81054_005B8410)
                    {
                        int a_140 = v->beg[i].id;
                        Hit_005B8410(a_140, &e->fc);
                    }
                }
            }
        }
    }
}
#pragma code_seg()
