// flags: o1
// Two map-like tree owners (header node pointer at +0, node count at +4). Clear()
// erases the tree from the root (the header's +4 link) and resets the header; the
// owner's destructor clears and frees the header. Erase helpers are defined in
// other files (0x8FE9AC here, 0x8FFA71 for the second tree).
void RZSTLFree(void *p);   // 0x0090CF63

struct H7Hdr
{
	int color;
	H7Hdr *parent;      // root
	H7Hdr *left;        // leftmost (the header itself when empty)
	H7Hdr *right;       // rightmost
};

class H7TreeA
{
public:
	H7Hdr *hdr;
	unsigned count;
	void EraseA(H7Hdr *x);   // 0x008FE9AC
	void Clear();            // 0x008FE9F3
	~H7TreeA();              // 0x008FEBE9
};

class H7TreeB
{
public:
	H7Hdr *hdr;
	unsigned count;
	void EraseB(H7Hdr *x);   // 0x008FFA71
	void Clear();            // 0x008FFD4F
};

#pragma code_seg(".text$008FE9F3")
void H7TreeA::Clear()
{
	if (count)
	{
		EraseA(hdr->parent);
		hdr->left = hdr;
		hdr->parent = 0;
		hdr->right = hdr;
		count = 0;
	}
}

#pragma code_seg(".text$008FEBE9")
H7TreeA::~H7TreeA()
{
	Clear();
	if (hdr)
		RZSTLFree(hdr);
}

#pragma code_seg(".text$008FFD4F")
void H7TreeB::Clear()
{
	if (count)
	{
		EraseB(hdr->parent);
		hdr->left = hdr;
		hdr->parent = 0;
		hdr->right = hdr;
		count = 0;
	}
}
#pragma code_seg()
