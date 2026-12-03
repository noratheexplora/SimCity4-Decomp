struct G42J { char pad[0x1c]; void *p; };
void __cdecl G42Callee(void *);
#pragma code_seg(".text$0086E8C0")
void G42K(G42J *o)
{
    if (o->p) G42Callee(o->p);
}
#pragma code_seg()
