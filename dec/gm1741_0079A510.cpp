struct G180_E_0079A510 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual int GetId(); };
struct G180_S_0079A510
{
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual void Set(int a, int b);
	virtual void v6();
	virtual void Stop();
	virtual bool IsPlaying();
	virtual void Reg(void *cb, void *ctx);
};
void __cdecl G180_Cb_0079A0B0();   // 0x0079A0B0
struct G180_W_0079A510
{
	char pad0[0xdc];
	G180_E_0079A510 **b;
	G180_E_0079A510 **e;
	char pad1[0x110 - 0xe4];
	G180_S_0079A510 s;
	char pad2[0x138 - 0x110 - sizeof(G180_S_0079A510)];
	int f138;
	int f13c;
	bool F(int id, int v, int w);
};
#pragma code_seg(".text$0079A510")
bool G180_W_0079A510::F(int id, int v, int w)
{
    G180_E_0079A510 **end = e;
    int idx = 0;
    if (id == -1)
    {
        if (s.IsPlaying())
        {
            s.Stop();
        }
        f13c = idx;
        f138 = v;
        return false;
    }
    G180_E_0079A510 **p = b;
    if (p != end)
    {
        do
        {
            if ((*p)->GetId() == id)
            {
                if (s.IsPlaying())
                {
                    s.Stop();
                }
                f13c = idx;
                f138 = v;
                s.Reg((void *)G180_Cb_0079A0B0, this);
                s.Set(w, 0);
                return true;
            }
            ++p, ++idx;
        }
        while (p != end);
    }
    return false;
}
#pragma code_seg()
