struct G140O_Msg_004E0EB0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual unsigned Type(); };
struct G140O_App_004E0EB0 { void Handle_004E0BB0(unsigned t); };
struct G140O_Sec_004E0EB0 { char p[1]; bool DoMessage_004E0EB0(G140O_Msg_004E0EB0 *m); };
#pragma code_seg(".text$004E0EB0")
bool G140O_Sec_004E0EB0::DoMessage_004E0EB0(G140O_Msg_004E0EB0 *m)
{
    unsigned t = m->Type();
    if (t == 0x2a9496c9)
        ((G140O_App_004E0EB0 *)((char *)this - 0xd8))->Handle_004E0BB0(t);
    return true;
}
#pragma code_seg()
