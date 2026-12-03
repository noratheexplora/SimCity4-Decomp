void __cdecl RZSTLFree(void *p);
struct G35Nd { int c; G35Nd* parent; G35Nd* left; G35Nd* right; };
struct G35MA { G35Nd* head; int size; void Erase(G35Nd*); void clear() { if (size) { Erase(head->parent); head->left = head; head->parent = 0; head->right = head; size = 0; } } ~G35MA(); };
struct G35MB { G35Nd* head; int size; void Erase(G35Nd*); void clear() { if (size) { Erase(head->parent); head->left = head; head->parent = 0; head->right = head; size = 0; } } ~G35MB(); };
struct G35MC { G35Nd* head; int size; void Erase(G35Nd*); void clear() { if (size) { Erase(head->parent); head->left = head; head->parent = 0; head->right = head; size = 0; } } ~G35MC(); };
struct G35MD { G35Nd* head; int size; void Erase(G35Nd*); void clear() { if (size) { Erase(head->parent); head->left = head; head->parent = 0; head->right = head; size = 0; } } ~G35MD(); };
struct G35ME { G35Nd* head; int size; void Erase(G35Nd*); void clear() { if (size) { Erase(head->parent); head->left = head; head->parent = 0; head->right = head; size = 0; } } ~G35ME(); };
#pragma code_seg(".text$0040ECE0")
G35MA::~G35MA() { clear(); G35Nd* h = head; if (h) RZSTLFree(h); }
#pragma code_seg(".text$0046C1A0")
G35MB::~G35MB() { clear(); G35Nd* h = head; if (h) RZSTLFree(h); }
#pragma code_seg(".text$00662B30")
G35MC::~G35MC() { clear(); G35Nd* h = head; if (h) RZSTLFree(h); }
#pragma code_seg(".text$00713660")
G35MD::~G35MD() { clear(); G35Nd* h = head; if (h) RZSTLFree(h); }
#pragma code_seg(".text$0081D1B0")
G35ME::~G35ME() { clear(); G35Nd* h = head; if (h) RZSTLFree(h); }
#pragma code_seg()
struct G35MF { G35Nd* head; int size; void Erase(G35Nd*); void clear(); };
#pragma code_seg(".text$004B6310")
void G35MF::clear() { if (size) { Erase(head->parent); head->left = head; head->parent = 0; head->right = head; size = 0; } }
#pragma code_seg()
