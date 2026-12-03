struct O272_005DA650 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void Put(int *p); };
#pragma code_seg(".text$005DA650")
O272_005DA650 *F005DA650(O272_005DA650 *o, int *p)
{
    int *q = p;
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            o->Put(q++);
    return o;
}
#pragma code_seg()
