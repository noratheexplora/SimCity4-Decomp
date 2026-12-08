#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct cIGZUnknown { virtual bool QueryInterface(unsigned riid, void **ppv) = 0; virtual unsigned AddRef() = 0; virtual unsigned Release() = 0; };
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *operator->() const { return p; }
	operator T *() const { return p; }
	void **AsPPVoid();
	T *p;
};
struct Pos { float x, y, z; };
struct cISC4Place : cIGZUnknown { V4 V1 virtual void GetPos(Pos *p); };
struct cISC4Occupant : cIGZUnknown {
  V4 V1 virtual bool IsType(unsigned t);
  V4 V4 V1 V1 virtual bool IsDead();
  V16 V4 virtual unsigned char GetSides();
  V4 V1 V1 V1 virtual cISC4Place *GetPlace();
};
struct cISC4OccupantManager : cIGZUnknown { V4 V1 virtual cISC4Occupant *GetOccupant(int x, int z, unsigned type, int n); };
struct cISC4Terrain : cIGZUnknown { V4 V1 virtual void GetCell(int *x, int *z); V4 virtual bool Suppressed(); };
struct cIGZMessage2 : cIGZUnknown {
  V1 virtual unsigned GetType();
  V4 virtual int GetData1();
  virtual cIGZUnknown *GetVoid1();
  V4 V4 virtual unsigned GetData3();
  V4 V4 V4 virtual cIGZUnknown *GetVoid2();
};
struct cISC4City {
  V16 V4 V1 V1 virtual bool IsPaused();
  V64 V4 V1 V1 virtual int SizeX(); virtual int SizeZ();
  virtual void PositionToCell(float x, float z, int *cx, int *cz);
};
extern cISC4City *g_city;
extern cISC4OccupantManager *g_occMgr;
struct cSC4WaterSim {
  V4 V1 V1 virtual float Depth(int x, int z);
  void Rebuild();
  void Reset();
  void Animate();
};
struct WaterMsg {
  V4
  char p4[0x2c - 4]; bool animate; char p2d[0x48 - 0x2d]; bool dirty;
  bool DoMessage(cIGZMessage2 *msg);
  cSC4WaterSim *Sim() { return (cSC4WaterSim *)((char *)this - 8); }
};
#pragma code_seg(".text$00740160")
bool WaterMsg::DoMessage(cIGZMessage2 *msg)
{
	switch (msg->GetType())
	{
	case 0x66956814:
		if (dirty)
		{
			Sim()->Rebuild();
			dirty = false;
			return true;
		}
		break;
	case 0x26d31ec1:
		if (!g_city->IsPaused())
			break;
	case 0x26d31ec4:
		Sim()->Reset();
		Sim()->Rebuild();
		return true;
	case 0x86ad10ee:
		if (animate)
		{
			Sim()->Animate();
			return true;
		}
		break;
	case 0x99ef1142:
	case 0x99ef1143:
		if (msg->GetData3() == 0x2890d4de)
		{
			cRZAutoRefCount<cISC4Terrain> t;
			if (msg->GetVoid1()->QueryInterface(0xa8c86142, t.AsPPVoid()) && !t->Suppressed())
			{
				int x, z;
				t->GetCell(&x, &z);
				if (Sim()->Depth(x, z) > 0.0f)
					dirty = true;
			}
			return true;
		}
		break;
	case 0x89d3e9f3:
		{
			cISC4Occupant *raw = 0;
			msg->GetVoid2()->QueryInterface(0xa821ef94, (void **)&raw);
			cISC4Occupant *occ = raw;
			if (occ)
			{
				occ->AddRef();
				if (raw)
					raw->Release();
			}
			bool added = msg->GetData1() != 0;
			if (occ)
			{
				if (added && occ->IsType(0x40000))
				{
					cISC4City *city = g_city;
					cISC4OccupantManager *mgr = g_occMgr;
					if (!mgr)
					{
						occ->Release();
						return true;
					}
					Pos pos;
					occ->GetPlace()->GetPos(&pos);
					int cx, cz;
					city->PositionToCell(pos.x, pos.z, &cx, &cz);
					bool found = false;
					unsigned char sides = occ->GetSides();
					int dx[4] = { -1, 0, 1, 0 };
					int dz[4] = { 0, -1, 0, 1 };
					for (int i = 0; i < 4; i++)
					{
						if (sides & (1 << i))
						{
							int x = dx[i] + cx;
							int z = dz[i] + cz;
							if (x >= 0 && z >= 0 && x < city->SizeX() - 1 && z < city->SizeZ() - 1)
							{
								cISC4Occupant *n = mgr->GetOccupant(x, z, 0x1f4f, 1);
								if (n && n->IsType(0x40000) && !n->IsDead())
									found = true;
							}
						}
					}
					if (!found)
						Sim()->Rebuild();
				}
				occ->Release();
			}
		}
		return true;
	}
	return true;
}
#pragma code_seg()
// submitted: exp-h; model claude-opus-5-5
// fixes-bug: best draft writes dz[3]=1 after the neighbour loop, so the loop reads dz[3] uninitialised; also generator junk (W_prmw, switch cases nested inside if/else)
// improves: 00740160
