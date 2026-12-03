struct G91Msg_007BE480 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void SetType(unsigned t); G91Msg_007BE480 *Ctor_009134D6(); };
struct G91Svc_007BE480 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void Send(G91Msg_007BE480 *m, void *p); };
extern G91Svc_007BE480 *DAT_00b43ccc;
void *__cdecl G91New_009133DA(unsigned n);
#pragma code_seg(".text$007BE480")
void G91_007BE480(char *p)
{
    G91Svc_007BE480 *s = DAT_00b43ccc;
    if (s) {
        void *m = G91New_009133DA(0x2c);
        G91Msg_007BE480 *o = m ? ((G91Msg_007BE480 *)m)->Ctor_009134D6() : 0;
        o->AddRef();
        o->SetType(0x9dc338f);
        s->Send(o, p ? p + 0xd8 : 0);
        o->Release();
    }
}
#pragma code_seg()
