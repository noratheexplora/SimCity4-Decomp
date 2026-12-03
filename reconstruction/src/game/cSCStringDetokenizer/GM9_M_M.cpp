void *AllocNode(unsigned n);      // 0x0090CF54
template <int PAYLOAD> struct tNode { char color; tNode *parent, *left, *right; char payload[PAYLOAD]; };
template <int PAYLOAD> struct tTree {
	typedef tNode<PAYLOAD> N;
	N *head; unsigned count;
	tTree()
	{
		head = 0;
		head = (N *)AllocNode(sizeof(N));
		count = 0;
		head->color = 0;
		head->parent = 0;
		head->left = head;
		head->right = head;
	}
};
struct cSCStringDetokenizer {
	virtual void v0();
	int m4;
	tTree<0x28> t1;   // node 0x38
	int c1;
	tTree<0x1c> t2;   // node 0x2c
	int c2;
	tTree<0x8> t3;    // node 0x18
	int c3; bool flag;
	cSCStringDetokenizer();
};
#pragma code_seg(".text$00601340")
cSCStringDetokenizer::cSCStringDetokenizer() : m4(0) { flag = false; }
#pragma code_seg()
