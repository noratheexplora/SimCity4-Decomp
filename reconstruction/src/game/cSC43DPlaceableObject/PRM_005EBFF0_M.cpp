struct G157S_005EBFF0 {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual bool Add(int id);
};
struct G157O_005EBFF0 {
  int a; short b; short count; int first; int *ids;
  char Run();
};
extern G157S_005EBFF0 *DAT_00b43dd0;
#pragma code_seg(".text$005EBFF0")
char G157O_005EBFF0::Run()
{
    bool ok = true;
    if (count != 0)
    {
        G157S_005EBFF0 *s = DAT_00b43dd0;
        if (!s->Add(first))
        {
            ok = false;
        }
        int i = 0;
        int n = count - 1;
        while (i < n)
        {
            int a_1 = ids[i];
            if (!s->Add(a_1))
            {
                ok = false;
            }
            i++;
        }
    }
    return ok;
}
#pragma code_seg()
