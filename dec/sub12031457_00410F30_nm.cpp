//@@block 00410F30
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl Free_(void*);
char __cdecl SC4PostMessage2(uint, int, int, int, int, int);
struct Str { char* b; char* e; char* c; void reserve(uint); Str& append(const char*); };
struct RZStr {
	V16 V4 V4 V1 V1 V1
	virtual RZStr* Sprintf(const char*, ...);
	Str s;
	int rc;
	RZStr();
	RZStr(const char*);
	~RZStr();
	RZStr* Append(RZStr*);
};
struct RZStrI {
	int vt; char* b; char* e; char* c; int rc;
	RZStrI(const char*);
	__forceinline ~RZStrI() { vt = 0xa80810; if (b) Free_(b); }
};
struct Text {
	V4 V1
	virtual const char* ToChar();
	V16 V1
	virtual int FindI(const RZStrI&, int, int);
	int Find(const RZStr& s, int a, int b) { return FindI(reinterpret_cast<const RZStrI&>(s), a, b); }
};
struct Rel { V1 V1 virtual void Release(); };
struct Advice {
	virtual bool QI(uint, Rel**);
	V4 V4
	virtual Text* Trigger();
	virtual uint GetID();
	V1 V1 V1
	virtual void SetFlag(uint, bool);
	virtual char HasFlag(uint);
	V1 V1
	virtual Text* Title();
	virtual uint Id2();
	virtual Text* Message();
	virtual uint Id3();
	V1 V1
	virtual void Activate(int);
	V1 V1 V1
	virtual void Dump();
};
struct Entry { Advice* a; int p1; int p2; int stamp; };
struct Node { int color; Node* parent; Node* left; Node* right; Advice* value; };
struct AdvMap {
	Node* hdr; int size;
	AdvMap(const AdvMap&);
	AdvMap& operator=(const AdvMap&);
	void erase(Node*);
	long& Index(Entry*);
	__forceinline void clear() {
		if (size != 0) {
			erase(hdr->parent);
			hdr->left = hdr;
			hdr->parent = 0;
			hdr->right = hdr;
			size = 0;
		}
	}
	__forceinline ~AdvMap() { clear(); if (hdr) Free_(hdr); }
};
struct Msg { V4 virtual uint Type(); V4 virtual uint Data(); };
struct Msg2 {
	V1
	virtual void AddRef();
	virtual void Release();
	V1 V1
	virtual void SetType(uint);
	V4 V1
	virtual void Set2c(int);
	V16 V4 V1
	virtual void SetVoid(Rel*);
	Msg2();
	char pad[0x28];
	static void* __cdecl operator new(uint);
};
struct MsgServ { V1 V1 V1 virtual void Post(Msg2*); };
extern MsgServ* g_b43ccc;
struct AdvF {
	void OnActivate(Entry*);
	static void __cdecl sNotify(int, uint, int);
};
struct Adv {
	char p0[0x48];
	int m48; int p4c; uint m50;
	char p54[0x14];
	AdvMap m_map;
	char p70[4];
	Entry* m_begin; Entry* m_end;
	bool DoMessage(Msg*);
};
#pragma code_seg(".text$00410F30")
bool Adv::DoMessage(Msg* m)
{
    switch (m->Type())
    {
        case 0x4a92ecef:
        {
            uint key = m->Data();
            Entry* it = m_begin;
            if (it == m_end)
            {
                break;
            }
            do
            {
                if (it->a->GetID() == key || it->a->Id2() == key || it->a->Id3() == key)
                {
                    goto found1;
                }
                ++it;
            }
            while (it != m_end);
            return true;
            found1:
            Advice* a = it->a;
            if (!a)
            {
                break;
            }
            RZStr s;
            a->Dump();
            s.s.reserve(0x800);
            s.s.append("------------------------------------------\n");
            s.Append(RZStr().Sprintf("-- Advice %08x -----------------------\n", a->GetID()));
            s.s.append("\t\t\t*Trigger*==\n");
            Text* t = a->Trigger();
            s.Append(RZStr().Sprintf("\t%s\n", t->ToChar()));
            s.s.append("\t\t\t*Title*==\n");
            t = a->Title();
            s.Append(RZStr().Sprintf("\t%s\n", t->ToChar()));
            Str c_88 = s.s;
            s.s.append("\t\t\t*Message*==\n");
            t = a->Message();
            s.Append(RZStr().Sprintf("\t%s\n\n", t->ToChar()));
            return true;
        }
        case 0x4a91dd6e:
        {
            uint key = m->Data();
            Entry* it = m_begin;
            if (key != m50)
            {
                if (it != m_end)
                {
                    do
                    {
                        if (it->a->GetID() == key || it->a->Id2() == key || it->a->Id3() == key)
                        {
                            goto found2;
                        }
                        ++it;
                    }
                    while (it != m_end);
                    return true;
                    found2:
                    Advice* a = it->a;
                    int idx;
                    idx = it - m_begin;
                    if (!a)
                    {
                        break;
                    }
                    if (a->HasFlag(2))
                    {
                        break;
                    }
                    Entry* e = &m_begin[idx];
                    bool ok = !a->HasFlag(0x80) && a->Trigger()->Find(RZStr("=(0)"), 0, 1) == -1;
                    if (!ok)
                    {
                        break;
                    }
                    a->SetFlag(0x600, true);
                    e->stamp = m48;
                    e->a->Activate(0);
                    m_map.Index(e) = idx;
                    ((AdvF*)((char*)this - 0x10))->OnActivate(e);
                    return true;
                }
                else
                {
                    break;
                }
            }
            else
            {
                for (; it != m_end; ++it)
                {
                    Advice* a = it->a;
                    int idx = it - m_begin;
                    if (a && !a->HasFlag(2))
                    {
                        Entry* e = &m_begin[idx];
                        unsigned ok = !a->HasFlag(0x80) && a->Trigger()->FindI(RZStrI("=(0)"), 0, 1) == -1;
                        if (ok)
                        {
                            a->SetFlag(0x400, true);
                            e->stamp = m48;
                            e->a->Activate(0);
                            m_map.Index(e) = idx;
                            ((AdvF*)((char*)this - 0x10))->OnActivate(e);
                        }
                    }
                }
                SC4PostMessage2(0xea917750, 1, 0, 0, 0, 0);
                return true;
            }
        }
        case 0xea917750:
        {
            bool on = m->Data() != 0;
            for (Entry* it = m_begin; it != m_end; ++it)
            {
                it->a->SetFlag(0x200, on);
            }
        }
        case 0x8a917759:
        {
            AdvMap* mp = &m_map;
            AdvMap copy(*mp);
            mp->clear();
            ((AdvF*)((char*)this - 0x10))->sNotify(0, 0x8a09fa67, 0);
            *mp = copy;
            for (Node* n = mp->hdr->left; n != mp->hdr;)
            {
                Advice* a = n->value;
                a->SetFlag(2, false);
                a->SetFlag(2, true);
                {
                    Rel* out = 0;
                    if (!a->QI(1, &out))
                    {
                        if (out)
                        {
                            out->Release();
                        }
                    }
                    else
                    {
                        Msg2* mm = new Msg2;
                        if (mm)
                        {
                            mm->AddRef();
                        }
                        mm->SetType(0x8a09fa64);
                        mm->SetVoid(out);
                        mm->Set2c(0);
                        g_b43ccc->Post(mm);
                        mm->Release();
                        if (out)
                        {
                            out->Release();
                        }
                    }
                }
                Node* x = n;
                if (n->right)
                {
                    x = n->right;
                    while (x->left)
                    {
                        x = x->left;
                    }
                }
                else
                {
                    Node* y = n->parent;
                    while (x == y->right)
                    {
                        x = y;
                        y = y->parent;
                    }
                    if (x->right != y)
                    {
                        x = y;
                    }
                }
                n = x;
            }
            break;
        }
    }
    return true;
}
#pragma code_seg()
// submitted: wave18-d; model claude-opus-5-5
// fixes-bug: clean drafts call Text vslot 0x60 for the second Find (orig 0x5c both), new Msg2 allocates 4 bytes (orig 0x2c), SC4PostMessage declared stdcall (orig cdecl, add esp,0x18)
// improves: 00410F30
