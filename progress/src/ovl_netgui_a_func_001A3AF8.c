typedef struct NetGuiObj {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    struct NetGuiObj *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    void *unk2C;
    u8 pad30[0x24];
    s32 unk54;
} NetGuiObj;

void func_0019DE48();
void func_0019DEB0();
void func_0019DF30();
void func_0019DF98();

void ovl_netgui_a_func_001A3AF8(NetGuiObj *o, s16 a, s16 b, s32 c)
{
    o->unk0 = 0;
    o->unk4 = 0;
    o->unk8 = 0;
    o->unkC = a;
    o->unkE = b;
    o->unk10 = 0;
    o->unk18 = 0;
    o->unk1C = o;
    o->unk20 = func_0019DE48;
    o->unk24 = func_0019DEB0;
    o->unk28 = func_0019DF30;
    o->unk2C = func_0019DF98;
    o->unk54 = c;
}
