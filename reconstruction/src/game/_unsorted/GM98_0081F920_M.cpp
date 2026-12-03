struct G98_0081F920R_0081F920 { virtual void v0(); virtual void AddRef(); virtual void Release(); };
struct G98_0081F920 { char p[0x50]; G98_0081F920R_0081F920 *t; bool SetAsyncNotificationTarget(G98_0081F920R_0081F920 *n); };
#pragma code_seg(".text$0081F920")
bool G98_0081F920::SetAsyncNotificationTarget(G98_0081F920R_0081F920 *n)
{
    if (t != n) {
        if (n) n->AddRef();
        if (t) t->Release();
        t = n;
    }
    return true;
}
#pragma code_seg()
