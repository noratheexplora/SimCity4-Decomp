struct GM23Q_0049aa60 { void F49a530(); };
struct GM23T_0049aa60 { char p[0x1e8]; GM23Q_0049aa60 *q; bool Base(int,int,int); bool F(int a,int b,int c); };
#pragma code_seg(".text$0049AA60")
bool GM23T_0049aa60::F(int a,int b,int c)
{
    bool r = Base(a,b,c);
    if (r) q->F49a530();
    return r;
}
#pragma code_seg()
