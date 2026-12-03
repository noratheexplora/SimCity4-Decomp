struct G44R_006241D0 { int a, b, c; char d; };
struct G44Q_006241D0 { char pad[0x10c]; char* cur; char* end; char* Cur() { return cur; } char Get(G44R_006241D0* o); };
#pragma code_seg(".text$006241D0")
char G44Q_006241D0::Get(G44R_006241D0* o)
{
    if (cur == end)
    {
        return false;
    }
    char* p = *&(*(char* volatile*)&cur);
    o->a = *(int*)(p + 8);
    o->b = *(int*)(p + 12);
    o->c = *(int*)(p + 16);
    o->d = p[0x14];
    return true;
}
#pragma code_seg()
