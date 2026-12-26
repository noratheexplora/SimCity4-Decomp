#include <list>
#include <algorithm>
typedef unsigned int uint32_t;
// List allocator on the game's allocator service (allocate = 00413DD0, not inlined here).
template <class T> struct ServiceAllocator_0069CCE0 {
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ServiceAllocator_0069CCE0<U> other; };
	ServiceAllocator_0069CCE0() {}
	ServiceAllocator_0069CCE0(const ServiceAllocator_0069CCE0 &) {}
	template <class U> ServiceAllocator_0069CCE0(const ServiceAllocator_0069CCE0<U> &) {}
	T *allocate(size_t count, const void *hint = 0);
	void deallocate(T *block, size_t count);
	size_t max_size() const { return size_t(-1) / sizeof(T); }
	void construct(T *place, const T &value) { new (place) T(value); }
	void destroy(T *place) { place->~T(); }
};
template <class T, class U> inline bool operator==(const ServiceAllocator_0069CCE0<T> &, const ServiceAllocator_0069CCE0<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ServiceAllocator_0069CCE0<T> &, const ServiceAllocator_0069CCE0<U> &) { return false; }
struct cISCPropertyHolder_0069CCE0
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool HasProperty(uint32_t type);		   // +0x0c
};
struct cISC4Occupant_0069CCE0
{
	virtual void vfn_0x00();
	virtual uint32_t AddRef();					// +0x04
	virtual uint32_t Release();				   // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder_0069CCE0 *AsPropertyHolder();   // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsOccupantGroup(uint32_t group);  // +0x58
};
struct cISC4BuildingOccupant_0069CCE0
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual uint32_t GetBuildingType(int index);  // +0xb8
};
struct cIGZVariant_0069CCE0
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual int GetValSint32();				   // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual float GetValFloat32();				// +0x90
};
struct cIGZCommandParameterSet_0069CCE0
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZVariant_0069CCE0 *GetParameter(int index);   // +0x14
};
struct cIGZMessage2_0069CCE0
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual uint32_t GetType();				   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual uint32_t GetData1();				  // +0x24
	virtual void *GetVoid1();					 // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual uint32_t GetData2();				  // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual int GetData3();					   // +0x4c
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual int GetData4();					   // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual cISC4BuildingOccupant_0069CCE0 *GetBuilding();   // +0x80
};
struct cRZRect { int left, top, right, bottom; };
bool IsDeveloped_0069CCE0(unsigned char zone);		 // 0x695260
struct cISC4BuildingDevelopmentSimulator_0069CCE0
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void AddNewBuildingOccupant(int type, float *values, int count);   // +0x1c
	int field_0x04;
};
struct cIGZMessageTarget2_0069CCE0 { virtual bool DoMessage(cIGZMessage2_0069CCE0 *message); };
class cSC4BuildingDevelopmentSimulator_0069CCE0 : public cISC4BuildingDevelopmentSimulator_0069CCE0, public cIGZMessageTarget2_0069CCE0
{
public:
	virtual bool DoMessage(cIGZMessage2_0069CCE0 *message);
	void UpdateOccupants(const cRZRect &area, int kind);		   // 0x698610
	void Continue(int phase);									  // 0x699EA0
	void Daily(int day);										   // 0x69B6D0
	void Simulate();											   // 0x696130
	void OnOccupancy(cISC4BuildingOccupant_0069CCE0 *building, int kind, bool developed);   // 0x69CA80
	char pad_0x0c[0x40 - 0x0c];
	int cellCountX, cellCountZ;									// +0x40
	char pad_0x48[4];
	std::list<cISC4Occupant_0069CCE0 *, ServiceAllocator_0069CCE0<cISC4Occupant_0069CCE0 *> > occupants;   // +0x4c
	char pad_0x50[0xdd - 0x50];
	bool field_0xdd, field_0xde;
	char pad_0xdf[2];
	bool field_0xe1;
};
#pragma code_seg(".text$0069CCE0")
bool cSC4BuildingDevelopmentSimulator_0069CCE0::DoMessage(cIGZMessage2_0069CCE0 *message)
{
	switch (message->GetType())
	{
	case 0x230e27ac:
		switch (message->GetData1())
		{
		case 0x6ab6a2d7:
			field_0xe1 = !field_0xe1;
			break;
		case 0x491865e1:
			field_0xdd = true;
			break;
		case 0x8dad89a:
			field_0xde = true;
			break;
		}
		break;
	case 0xb99ae81:
	{
		cIGZCommandParameterSet_0069CCE0 *parameters = (cIGZCommandParameterSet_0069CCE0 *)message->GetVoid1();
		int type = parameters->GetParameter(0)->GetValSint32();
		float vals[3];
		vals[0] = parameters->GetParameter(1)->GetValFloat32();
		vals[1] = parameters->GetParameter(2)->GetValFloat32();
		vals[2] = -1.0f;
		AddNewBuildingOccupant(type, vals, 2);
		break;
	}
	case 0x278e6003:
	{
		uint32_t cornerX = message->GetData1();
		uint32_t cornerZ = message->GetData2();
		int kind = message->GetData4();
		cRZRect r;
		r.left = (cornerX >> 16) - 1;
		r.top = (cornerZ >> 16) - 1;
		r.right = (unsigned short)cornerX;
		r.bottom = (unsigned short)cornerZ;
		if (r.left < 0)
			r.left = 0;
		if (r.right >= cellCountX)
			r.right = cellCountX - 1;
		if (r.top < 0)
			r.top = 0;
		if (r.bottom >= cellCountZ)
			r.bottom = cellCountZ - 1;
		UpdateOccupants(r, kind);
		break;
	}
	case 0x66956814:
	{
		int day = message->GetData3();
		Continue(5);
		Daily(day);
		break;
	}
	case 0x66956810:
	case 0x66956816:
		Simulate();
		break;
	case 0x6695681a:
		Continue(message->GetData3());
		break;
	case 0x99ef1142:
	{
		cISC4Occupant_0069CCE0 *occ = (cISC4Occupant_0069CCE0 *)message->GetVoid1();
		if (!occ->AsPropertyHolder()->HasProperty(0x29244db) && (occ->IsOccupantGroup(0x150a) || occ->IsOccupantGroup(0x150b)))
		{
			occupants.push_back(occ);
			occ->AddRef();
		}
		break;
	}
	case 0x99ef1143:
	{
		cISC4Occupant_0069CCE0 *occ = (cISC4Occupant_0069CCE0 *)message->GetVoid1();
		if (!occ->AsPropertyHolder()->HasProperty(0x29244db) && (occ->IsOccupantGroup(0x150a) || occ->IsOccupantGroup(0x150b)))
		{
			std::list<cISC4Occupant_0069CCE0 *, ServiceAllocator_0069CCE0<cISC4Occupant_0069CCE0 *> >::iterator it = std::find(occupants.begin(), occupants.end(), occ);
			if (it != occupants.end())
			{
				cISC4Occupant_0069CCE0 *found = *it;
				occupants.erase(it);
				found->Release();
			}
		}
		break;
	}
	case 0xe8bda2e7:
	{
		cISC4BuildingOccupant_0069CCE0 *building = message->GetBuilding();
		if (building && building->GetBuildingType(0))
		{
			uint32_t oldState = message->GetData1();
			bool developed = IsDeveloped_0069CCE0(message->GetData2());
			if (developed != IsDeveloped_0069CCE0(oldState))
			{
				int kind = message->GetData4();
				OnOccupancy(building, kind, developed);
			}
		}
		break;
	}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
