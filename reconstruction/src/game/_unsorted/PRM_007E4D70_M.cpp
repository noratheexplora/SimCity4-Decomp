struct E7E4D70_007E4D70 { char d[0x24]; void Assign(E7E4D70_007E4D70 *s); int Dtor(); };
struct V7E4D70_007E4D70 {
    E7E4D70_007E4D70 *begin; E7E4D70_007E4D70 *end;
    E7E4D70_007E4D70 *Erase(E7E4D70_007E4D70 *first, E7E4D70_007E4D70 *last);
};
#pragma code_seg(".text$007E4D70")
E7E4D70_007E4D70 *V7E4D70_007E4D70::Erase(E7E4D70_007E4D70 *first, E7E4D70_007E4D70 *last)
{
    E7E4D70_007E4D70 *p = first;
    for (int n = end - last; n > 0; n--)
    {
        p->Assign((E7E4D70_007E4D70 *)((char *)p + ((char *)last - (char *)first)));
        p++;
    }
    E7E4D70_007E4D70 *e = end;
    for (E7E4D70_007E4D70 *q = p; q != e; q++)
    {
        q->Dtor();
    }
    end = p;
    return first;
}
#pragma code_seg()
