struct G44N { G44N* next; G44N* prev; int val; };
#pragma code_seg(".text$007C3B30")
bool __cdecl G44Find(G44N** l, int v) {
    G44N* h = *l;
    for (G44N* n = h->next; n != h; n = n->next) if (n->val == v) return true;
    return false;
}
#pragma code_seg()
