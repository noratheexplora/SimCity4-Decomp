//@@block 005F8D40
extern "C" __declspec(dllimport) int __stdcall MessageBoxA(void*, const char*, const char*, unsigned);
extern const char DAT_00aa6428[], DAT_00aa63b0[], DAT_00aa62c8[], DAT_00aa6088[], DAT_00aa6000[], DAT_00aa5f88[], DAT_00aa5f30[], DAT_00aa5ef8[], DAT_00aa5ec0[], DAT_00aa5e70[], DAT_00aa5e18[];
static __forceinline const char* Id(const char* s) { return s; }
struct S { const char* p; __forceinline S(const char* s) { p = s; } __forceinline operator const char*() { return p; } };
static __forceinline void ShowErr(const char* msg) { MessageBoxA(0, Id(msg), "SimCity 4", 0); }
#pragma code_seg(".text$005F8D40")
void FUN_005f8d40(int lang)
{
    const char* m;
    switch (lang) {
    case 3: m = DAT_00aa6428; break;
    case 4: m = DAT_00aa63b0; break;
    case 5: m = "Impossibile trovare i dati del gioco. Probabilmente si tratta di un problema di installazione o del sistema operativo."; break;
    case 6: m = DAT_00aa62c8; break;
    case 7: m = "Geen spelgegevens gevonden. Dit probleem houdt waarschijnlijk verband met de installatie of met het besturingssysteem."; break;
    case 8: m = "Kan ikke finde spil-data. Dette er formentlig et problem med installationen eller operativ systemet."; break;
    case 9: m = "Kan inte hitta speldata. Felet orsakades antagligen av ett installationsproblem eller ett problem med operativsystemet."; break;
    case 10: m = "Kan ikke finne spilldata. Dette er sannsynligvis et problem med installasjonen eller operativsystemet."; break;
    case 11: m = DAT_00aa6088; break;
    case 14: m = DAT_00aa6000; break;
    case 16: m = DAT_00aa5f88; break;
    case 15: m = DAT_00aa5f30; break;
    case 17: m = DAT_00aa5ef8; break;
    case 18: m = DAT_00aa5ec0; break;
    case 19: m = DAT_00aa5e70; break;
    case 20: m = DAT_00aa5e18; break;
    default: m = "Unable to find game data. This is likely an installation problem or operating system problem."; break;
    }
    MessageBoxA(0, m, "SimCity 4", 0);
}
#pragma code_seg()








