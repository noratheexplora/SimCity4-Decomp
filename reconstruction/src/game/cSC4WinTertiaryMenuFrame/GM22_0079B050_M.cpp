struct G22Rc { int l, t, r, b; };
struct G22Fr { char pad[0x108]; G22Rc rc; void Get(G22Rc *o); };
#pragma code_seg(".text$0079B050")
void G22Fr::Get(G22Rc *o)
{
    *o = rc;
}
#pragma code_seg()
