// NM 004FADF0 G37J::F: orig 11 B (add ecx,0x18c; mov eax,[ecx]; jmp [eax+0x30]), ours 15 B: cl loads the vptr as [ecx+0x18c] before the add; before 4 diff lines (MI null-check), now 2
struct G37Sub {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void V12(); };
struct G37J { char pad[0x18c]; G37Sub sub; void F(); };
#pragma code_seg(".text$004FADF0")
void G37J::F() { sub.V12(); }
#pragma code_seg()
