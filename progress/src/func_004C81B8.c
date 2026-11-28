/* identical to ovl_netgui_a_func_001A3AF8 (matched), with its names changed by decompdecomp */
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

void func_004C9178();
void func_004C91E0();
void func_004C9260();
void func_004C92C8();

void func_004C81B8(NetGuiObj *o, s16 a, s16 b, s32 c)
{
    o->unk0 = 0;
    o->unk4 = 0;
    o->unk8 = 0;
    o->unkC = a;
    o->unkE = b;
    o->unk10 = 0;
    o->unk18 = 0;
    o->unk1C = o;
    o->unk20 = func_004C9178;
    o->unk24 = func_004C91E0;
    o->unk28 = func_004C9260;
    o->unk2C = func_004C92C8;
    o->unk54 = c;
}
