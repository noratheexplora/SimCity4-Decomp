struct G80M_00525640 { virtual void m0(); virtual void m1(); virtual void m2(); virtual void m3(); virtual void m4(); virtual void m5(); virtual void m6(); virtual void m7(); virtual void m8(); virtual void m9(); virtual void m10(); virtual void m11(); virtual void m12(); virtual void m13(); virtual void m14(); virtual void m15(); virtual void m16(); virtual void m17(); virtual void m18(); virtual void m19(); virtual void m20(); virtual void m21(); virtual void m22(); virtual void m23(); virtual void m24(); virtual void m25(); virtual void m26(); virtual void m27(); virtual void m28(); virtual void m29();
  virtual bool Test(unsigned id); virtual void m31(); virtual void Add(unsigned id, void *set); };
struct G80Set_00525640 { char pad[0x10]; int count; };
struct G80V_00525640 { unsigned *start; unsigned *finish; };
struct G80X_00525640 { char pad[0x9f8]; G80M_00525640 **start; G80M_00525640 **finish;
  bool Get(G80V_00525640 *ids, G80Set_00525640 *set); };
#pragma code_seg(".text$00525640")
bool G80X_00525640::Get(G80V_00525640 *ids, G80Set_00525640 *set)
{
    unsigned nm = finish - start;
    unsigned ni = ids->finish - ids->start;
    for (unsigned i = 0; i < ni; i++) {
        unsigned id = ids->start[i];
        for (unsigned j = 0; j < nm; j++) {
            G80M_00525640 *m = start[j];
            if (m->Test(id))
                m->Add(id, set);
        }
    }
    return set->count != 0;
}
#pragma code_seg()
