//@@block 00497780
struct N497780_00497780 { int c; N497780_00497780 *parent, *left, *right; };
extern char PTR_00a8ef00, PTR_00a8eeec, PTR_00a8eed4_00497780;
void __cdecl RZFree_0090CF63_00497780(void *p);
struct M497780_00497780 { N497780_00497780 *head; int count; void Free_00497320_00497780(N497780_00497780 *n);
	~M497780_00497780() {
		if (count != 0) {
			Free_00497320_00497780(head->parent);
			head->left = head;
			head->parent = 0;
			head->right = head;
			count = 0;
		}
		if (head != 0)
			RZFree_0090CF63_00497780(head);
	}
};
struct Buf497780_00497780 { void *p; ~Buf497780_00497780() { if (p) RZFree_0090CF63_00497780(p); } };
struct B497780_00497780 { char p[0x10]; ~B497780_00497780(); };
struct __declspec(novtable) I0_497780_00497780 { virtual void i0_00497780(); };
struct __declspec(novtable) I1_497780_00497780 { virtual void i1(); };
struct __declspec(novtable) I2_497780_00497780 { virtual void i2(); };
struct O497780_00497780 : I0_497780_00497780, I1_497780_00497780, I2_497780_00497780 { char pad[8]; B497780_00497780 b; M497780_00497780 m; char pad2[4]; Buf497780_00497780 p30; ~O497780_00497780(); };
#pragma code_seg(".text$00497780")
O497780_00497780::~O497780_00497780()
{
}
#pragma code_seg()




