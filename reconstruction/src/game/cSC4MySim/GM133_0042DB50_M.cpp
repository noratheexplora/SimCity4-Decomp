struct G133P_0042DB50 {
    void M00426fa0(); void M00428900(); void M0042ca30(); void M0042c050(); void M0042cad0(); void M0042ca60();
};
struct G133S_0042DB50 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void V14();
    int f4, f8;
    void DoScriptCommand(int cmd);
};
#pragma code_seg(".text$0042DB50")
void G133S_0042DB50::DoScriptCommand(int cmd)
{
    if (f8) {
        switch (cmd) {
        case 0x0a57de1f: ((G133P_0042DB50 *)((char *)this - 0xb8))->M00426fa0(); break;
        case 0xea4d269c: ((G133P_0042DB50 *)((char *)this - 0xb8))->M00428900(); break;
        case 0xaa4934b4: ((G133P_0042DB50 *)((char *)this - 0xb8))->M0042ca30(); break;
        case 0x6a47e79b: V14(); break;
        case 0x6a5e6860: ((G133P_0042DB50 *)((char *)this - 0xb8))->M0042c050(); break;
        case 0x6a4a5e9e: ((G133P_0042DB50 *)((char *)this - 0xb8))->M0042cad0(); break;
        case 0x6a495f7f: ((G133P_0042DB50 *)((char *)this - 0xb8))->M0042ca60(); break;
        }
    }
}
#pragma code_seg()
