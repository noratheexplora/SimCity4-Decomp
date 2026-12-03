struct cIGZLog { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Msg(const char *s, void *self); };
extern cIGZLog *DAT_00b43d1c;
extern char DAT_00aa66d0;
struct cSC4LocalGridHelper { int p; void Init(); };
#pragma code_seg(".text$005FB340")
void cSC4LocalGridHelper::Init()
{
    if (p == 0)
        DAT_00b43d1c->Msg(&DAT_00aa66d0, this);
}
#pragma code_seg()
