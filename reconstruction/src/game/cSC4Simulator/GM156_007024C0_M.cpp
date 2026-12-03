void *__cdecl G156H_009133da(int n);
struct G156M_007024C0 {
virtual void d0();
virtual void AddRef();
virtual void Release();
virtual void d3();
virtual void d4();
virtual void SetType(int a);
virtual void d6();
virtual void d7();
virtual void d8();
virtual void d9();
virtual void d10();
virtual void SetA(int a);
virtual void d12();
virtual void d13();
virtual void d14();
virtual void d15();
virtual void SetB(int a);
virtual void d17();
virtual void d18();
virtual void d19();
virtual void d20();
virtual void SetC(int a);
    G156M_007024C0 *Ctor_009134d6();
};
struct G156S_007024C0 { virtual void d0(); virtual void d1(); virtual void d2(); virtual bool Post(G156M_007024C0 *m); };
#pragma code_seg(".text$007024C0")
bool __stdcall G156_007024C0(G156S_007024C0 **pp, int a, int b, int c, int d)
{
    G156S_007024C0 *srv = *pp;
    void *m = G156H_009133da(0x2c);
    G156M_007024C0 *msg = m ? ((G156M_007024C0 *)m)->Ctor_009134d6() : 0;
    msg->AddRef();
    msg->SetType(a);
    msg->SetA(b);
    msg->SetB(c);
    msg->SetC(d);
    bool r = srv->Post(msg);
    msg->Release();
    return r;
}
#pragma code_seg()
