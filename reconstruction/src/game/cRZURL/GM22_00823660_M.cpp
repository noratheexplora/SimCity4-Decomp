struct G22Url { char b[0xc0]; void Ctor(const char *s); bool Rel(); void Dtor(); };
#pragma code_seg(".text$00823660")
bool __cdecl G22IsRel(const char *s)
{
    G22Url u;
    u.Ctor(s);
    bool r = u.Rel();
    u.Dtor();
    return r;
}
#pragma code_seg()
