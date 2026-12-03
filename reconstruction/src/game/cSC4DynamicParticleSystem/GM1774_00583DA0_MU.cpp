//@@block 00583DA0
#include <list>
struct Part1_00583DA0 { char p[0x24]; float f24; };
struct Ent1_00583DA0 { Part1_00583DA0* p; char pad[0x10]; int id; };
struct Link1_00583DA0 { Part1_00583DA0* a; Part1_00583DA0* b; float z8; float na; float z10; float fb; float one; float big;
};
struct Sys1_00583DA0 { void Add(Link1_00583DA0*); };
struct PS1_00583DA0 { char p0[0x10]; std::list<Ent1_00583DA0> lst; char p14[0x20]; Sys1_00583DA0 s; void LinkParticles(int, int); };
#pragma code_seg(".text$00583DA0")
void PS1_00583DA0::LinkParticles(int id1, int id2)
{
    Ent1_00583DA0* a = 0;
    Ent1_00583DA0* b = 0;
    std::list<Ent1_00583DA0>::iterator e = lst.end();
    std::list<Ent1_00583DA0>::iterator it = lst.begin();
    if (it != e)
    {
        do
        {
            {
                Ent1_00583DA0* p = &*it;
                if (p->id == id1)
                    a = p;
                else if (p->id == id2)
                    b = p;
            }
            ++it;
        }
        while (it != e);
        if (a != 0 && b != 0)
        {
            Part1_00583DA0 *pa = a->p;
            float x = -pa->f24;
            Part1_00583DA0 *pb = b->p;
            float y = pb->f24;
            Link1_00583DA0 l;
            l.a = pa;
            l.na = x;
            l.fb = y;
            l.b = pb;
            l.one = 1.0f;
            l.big = 500000.0f;
            l.z8 = 0.0f;
            l.z10 = 0.0f;
            s.Add(&l);
        }
    }
}
#pragma code_seg()
