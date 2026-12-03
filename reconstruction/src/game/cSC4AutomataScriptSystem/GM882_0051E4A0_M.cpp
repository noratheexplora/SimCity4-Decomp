//@@block 0051E4A0
void RZStrFree882(void*);
struct StrBase { char* b; char* e; char* c; ~StrBase() { if (b) RZStrFree882(b); } };
struct cRZString : StrBase { int x; virtual ~cRZString() {} };
struct LuaRef { int L; cRZString name; int ref; bool nil; LuaRef(int lua, int key); };
bool ImportFloat(int L, const char* name, float* out, int ref);
struct HeliParams { float f[13]; };
struct ASS { char pad[0x18]; int lua; bool ImportHeli(int key, HeliParams* p); };
#pragma code_seg(".text$0051E4A0")
bool ASS::ImportHeli(int key, HeliParams* p)
{
  LuaRef t(lua, key);
  if (!t.nil && t.ref != -1) {
    ImportFloat(t.L, "Mass", &p->f[0], t.ref); if (t.ref == -1) goto done;
    ImportFloat(t.L, "Power", &p->f[1], t.ref); if (t.ref == -1) goto done;
    ImportFloat(t.L, "SpeedMultiplier", &p->f[2], t.ref); if (t.ref == -1) goto done;
    ImportFloat(t.L, "MaxSpeed", &p->f[3], t.ref); if (t.ref == -1) goto done;
    ImportFloat(t.L, "DragFactor", &p->f[4], t.ref); if (t.ref == -1) goto done;
    ImportFloat(t.L, "RotationalDragFactor", &p->f[5], t.ref); if (t.ref == -1) goto done;
    ImportFloat(t.L, "BankMax", &p->f[6], t.ref); if (t.ref == -1) goto done;
    ImportFloat(t.L, "BankChangeRate", &p->f[7], t.ref); if (t.ref == -1) goto done;
    ImportFloat(t.L, "PitchMax", &p->f[8], t.ref); if (t.ref == -1) goto done;
    ImportFloat(t.L, "PitchChangeRate", &p->f[9], t.ref); if (t.ref == -1) goto done;
    ImportFloat(t.L, "YawRateMax", &p->f[10], t.ref); if (t.ref == -1) goto done;
    ImportFloat(t.L, "BankMultiplier", &p->f[11], t.ref); if (t.ref == -1) goto done;
    ImportFloat(t.L, "PitchMultiplier", &p->f[12], t.ref);
  }
done:
  return true;
}
#pragma code_seg()




