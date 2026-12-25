//@@block 0073B8A0 0073C9A0
// cSTEOverlayManager: AddStaticOverlay adds one overlay record; AddTerrainOverlay covers the whole terrain with one
// overlay (flags 0x12) of the given texture. Class names from sibling functions, member names inferred.
// The body of AddStaticOverlay must be visible: it tells cl that cells and transform do not escape.
class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **out) = 0;
	virtual unsigned int AddRef() = 0;
	virtual unsigned int Release() = 0;
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *operator->() const { return p; }
	operator T *() const { return p; }
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T **AsPPObj() { return &p; }

	T *p;
};
class cOverlayTexture
{
public:
	void AddRef();                                   // 0x004664A0
	void Release();                                  // 0x008090E0
};
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4() {}
	cS3DVector4 &operator=(const cS3DVector4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
	cS3DVector4(float ax, float ay, float az, float aw) : x(ax), y(ay), z(az), w(aw) {}
	float &operator[](int i) { return (&x)[i]; }
	const float &operator[](int i) const { return (&x)[i]; }
};
struct cS3DMatrix4
{
	cS3DVector4 rows[4];
	cS3DMatrix4() {}
	// codegen-only: __forceinline; with plain inline cl 13.10 calls this copy (79 lines off in 0x0073B8A0)
	__forceinline cS3DMatrix4 &operator=(const cS3DMatrix4 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; rows[3] = o.rows[3]; return *this; }
	void SetColumn(int i, const cS3DVector4 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; rows[3][i] = v.w; }
};
struct tOverlayFlags
{
	unsigned int value;
	tOverlayFlags(unsigned int bits) : value(bits) {}
};
class cISC4TextureSource : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void GetTexture(int id, cOverlayTexture **texture) = 0;                              // +0x14
};
struct tOverlay                                      // 0xB4 bytes
{
	tOverlay();                                      // 0x00735F40

	int next;
	unsigned int flags;                              // +0x04
	unsigned char drawMode;                          // +0x08
	short field_0x0a;
	cRZRect cells;                                   // +0x0c
	cS3DMatrix4 textureTransform;                    // +0x1c
	cS3DMatrix4 atlasTransform;                      // +0x5c
	float alpha;                                     // +0x9c
	float color[3];                                  // +0xa0
	cRZAutoRefCount<cOverlayTexture> texture;        // +0xac
	cRZAutoRefCount<cIGZUnknown> resource;           // +0xb0
};
// A pool of slots; both list ends are -1 when it is empty.
template <class T> struct tSlotPool
{
	T *slots, *slotsEnd, *slotsCapacity;
	int firstFree;
	int lastFree;

	int Add(const T &value);                         // 0x0073AEC0
};
class cSTEOverlayManager
{
public:
	int AddStaticOverlay(cOverlayTexture *texture, const cRZRect &cells, const cS3DMatrix4 &transform, tOverlayFlags flags);   // 0x0073B8A0
	int AddTerrainOverlay(int textureId);

	void MarkCells(int index, const cRZRect &cells); // 0x00738230
	void UpdateAtlas(int index);                     // 0x00737D40

	char pad_0x00[0x15];
	bool field_0x15;
	char pad_0x16[0x5c - 0x16];
	int cellCountX;                                  // +0x5c
	int cellCountZ;                                  // +0x60
	char pad_0x64[0x90 - 0x64];
	cRZAutoRefCount<cISC4TextureSource> textures;    // +0x90
	int field_0x94;
	tSlotPool<tOverlay> overlays;                    // +0x98
};
#pragma code_seg(".text$0073B8A0")
int cSTEOverlayManager::AddStaticOverlay(cOverlayTexture *texture, const cRZRect &cells, const cS3DMatrix4 &transform, tOverlayFlags flags)
{
	if (!texture)
		return -1;
	tOverlay overlay;
	overlay.texture = texture;
	overlay.textureTransform = transform;
	overlay.cells = cells;
	overlay.flags |= flags.value;
	int index = overlays.Add(overlay);
	if (index != -1 && !field_0x15)
	{
		MarkCells(index, overlays.slots[index].cells);
		UpdateAtlas(index);
	}
	return index;
}
#pragma code_seg(".text$0073C9A0")
int cSTEOverlayManager::AddTerrainOverlay(int textureId)
{
	cS3DMatrix4 transform;
	transform.SetColumn(1, cS3DVector4(0.0f, 2.0f / cellCountX, 0.0f, 0.0f));
	transform.SetColumn(2, cS3DVector4(0.0f, 0.0f, 1.0f, 0.0f));
	transform.SetColumn(3, cS3DVector4(0.0f, 0.0f, 0.0f, 1.0f));
	transform.SetColumn(0, cS3DVector4(0.0f, 0.0f, 0.0f, 0.0f));
	cRZRect cells(0, 0, cellCountX, cellCountZ);
	cRZAutoRefCount<cOverlayTexture> texture;
	tOverlayFlags flags(0x12);
	textures->GetTexture(textureId, texture.AsPPObj());
	return AddStaticOverlay(texture, cells, transform, flags);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
