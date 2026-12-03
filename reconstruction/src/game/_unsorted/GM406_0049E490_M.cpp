struct N49E490_0049E490 { N49E490_0049E490 *n; };
struct Row49E490_0049E490 { N49E490_0049E490 **c; int a; int b; };
struct W49E490_0049E490 { char pad[0x38]; Row49E490_0049E490 *rows; bool F(int, int); };
#pragma code_seg(".text$0049E490")
bool W49E490_0049E490::F(int x, int y) {
    if (x >= 0 && x < 0xc0 && y >= 0 && y < 0xc0) {
        N49E490_0049E490 *p = rows[x].c[y];
        if (p) {
            N49E490_0049E490 *q = p->n;
            if (q->n != q) return false;
        }
    }
    return true;
}
#pragma code_seg()
