s32 func_001AEBE8(void); /* DI */
s32 func_001AEC38(void); /* EI */

void func_001A5A70(void)
{
    s32 oldi;

    oldi = func_001AEBE8();
    *(volatile u32 *)0x1000F000 = 4;
    if (oldi) {
        func_001AEC38();
    }
    while (!(*(volatile u32 *)0x1000F000 & 4)) {
    }
    oldi = func_001AEBE8();
    *(volatile u32 *)0x1000F000 = 4;
    if (oldi) {
        func_001AEC38();
    }
}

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
    o->unk54 = c;
    o->unkC = a;
    o->unkE = b;
    o->unk20 = func_0019DE48;
    o->unk24 = func_0019DEB0;
    o->unk28 = func_0019DF30;
    o->unk2C = func_0019DF98;
    o->unk0 = 0;
    o->unk4 = 0;
    o->unk8 = 0;
    o->unk10 = 0;
    o->unk18 = 0;
    o->unk1C = o;
}

void func_001AB818(void *p, s32 n);

void func_001ABBA0(void *p)
{
    func_001AB818(p, 8);
}

void func_001ABF70(void *p)
{
    func_001AB818(p, 0x10);
}
