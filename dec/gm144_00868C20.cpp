extern char DAT_00b50a78;
extern signed char DAT_00b50a7c;
extern int DAT_00b50a88[];
void G144_lock_00868C20();
void G144_unlock_00868C20();
#pragma code_seg(".text$00868C20")
void G144_00868C20(int v)
{
    if (DAT_00b50a78 == 0) return;
    G144_lock_00868C20();
    int i = 0;
    if (0 < DAT_00b50a7c) {
        while (DAT_00b50a88[i] != v) {
            i++;
            if (DAT_00b50a7c <= i) { G144_unlock_00868C20(); return; }
        }
        DAT_00b50a7c--;
        if (i < DAT_00b50a7c) {
            do { DAT_00b50a88[i] = DAT_00b50a88[i + 1]; i++; } while (i < DAT_00b50a7c);
        }
    }
    G144_unlock_00868C20();
}
#pragma code_seg()
