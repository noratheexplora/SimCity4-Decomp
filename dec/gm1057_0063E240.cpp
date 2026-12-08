//@@block 0063E240
struct T_Str { void append(const char*); };
struct T_Obj { int pad; T_Str name; };
#pragma code_seg(".text$0063E240")
void __fastcall AppendNetworkName(int type, T_Obj* o)
{
    switch (type) {
    case 0: o->name.append("Road"); return;
    case 3: o->name.append("Street"); return;
    case 1: o->name.append("Rail"); return;
    case 6: o->name.append("Avenue"); return;
    case 2: o->name.append("Highway"); return;
    case 4: o->name.append("Pipe"); return;
    case 5: o->name.append("PowerLine"); return;
    case 7: o->name.append("Subway"); return;
    case 8: o->name.append("LightRail"); return;
    case 9: o->name.append("Monorail"); return;
    case 10: o->name.append("OneWayRoad"); return;
    case 11: o->name.append("DirtRoad"); return;
    case 12: o->name.append("GroundHighway"); return;
    }
}
#pragma code_seg()



