struct G182K_004A2D70 { int a, b, c; };
struct G182N_004A2D70 { G182N_004A2D70 *next; unsigned key; G182K_004A2D70 val; };
extern G182N_004A2D70 **DAT_00b21764;
extern G182N_004A2D70 **DAT_00b21768;
struct G182M_004A2D70 { bool Get(unsigned k, G182K_004A2D70 *out); };
#pragma code_seg(".text$004A2D70")
bool G182M_004A2D70::Get(unsigned k, G182K_004A2D70 *out)
{
    G182N_004A2D70 *n = DAT_00b21764[k % (unsigned)(DAT_00b21768 - DAT_00b21764)];
G182N_004A2D70 *f = n; for (; f; f = f->next) if (f->key == k) break; n = f; if (n) { out->a = n->val.a; out->b = n->val.b; out->c = n->val.c; return true; }
    return false;
}
#pragma code_seg()
