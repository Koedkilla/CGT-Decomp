/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_001408A8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_00140A28(M2C_UNK, s32 *, s32 *);       /* extern */
s32 func_004C6458(M2C_UNK);                         /* extern */

extern s32 D_00551AC4;
extern M2C_UNK D_005ECC90;
extern M2C_UNK D_005ECCA8;
extern M2C_UNK D_005ECCB8;
extern M2C_UNK D_005ECCD8;
extern M2C_UNK D_005ECCF8;
extern M2C_UNK D_005ECD10;
extern M2C_UNK D_005ECD30;
extern M2C_UNK D_005ECD50;
extern M2C_UNK D_005ECD68;
extern M2C_UNK D_005ECD80;
extern M2C_UNK D_005ECD98;
extern M2C_UNK D_005ECDA8;
extern M2C_UNK D_005ECDB8;
extern M2C_UNK D_005ECDD8;
extern M2C_UNK D_005ECDE8;
extern M2C_UNK D_005ECE08;
extern M2C_UNK D_005ECE30;
extern M2C_UNK D_005ECE50;
extern M2C_UNK D_005ECE60;
extern M2C_UNK D_005ECE70;
extern M2C_UNK D_005ECE80;
extern M2C_UNK D_005ECE90;
extern M2C_UNK D_005ECEA0;
extern M2C_UNK D_005ECEC0;
extern M2C_UNK D_005ECED0;
extern M2C_UNK D_005ECEE0;
extern M2C_UNK D_005ECF00;
extern M2C_UNK D_005ECF10;
extern M2C_UNK D_005ECF20;
extern M2C_UNK D_005ECF48;
extern M2C_UNK D_005ECF70;
extern M2C_UNK D_005ECF98;
extern M2C_UNK D_005ECFB8;
extern M2C_UNK D_005ECFD8;
extern M2C_UNK D_005ECFF8;
extern M2C_UNK D_005ED020;
extern M2C_UNK D_005ED048;
extern M2C_UNK D_005ED060;
extern s32 D_00626C34;
extern s32 D_00626C38;
extern s32 D_00626DD8;
extern M2C_UNK func_0013E618;
extern M2C_UNK func_0013E928;
extern M2C_UNK func_0013EC58;
extern M2C_UNK func_0013EF78;
extern M2C_UNK func_0013EF98;
extern M2C_UNK func_0013EFE0;
extern M2C_UNK func_0013F028;
extern M2C_UNK func_0013F090;
extern M2C_UNK func_0013F0F0;
extern M2C_UNK func_0013F148;
extern M2C_UNK func_0013F1D8;
extern M2C_UNK func_0013F268;
extern M2C_UNK func_0013F2F8;
extern M2C_UNK func_0013F358;
extern M2C_UNK func_0013F3D0;
extern M2C_UNK func_0013F438;
extern M2C_UNK func_0013F440;
extern M2C_UNK func_0013F448;
extern M2C_UNK func_0013F450;
extern M2C_UNK func_0013F458;
extern M2C_UNK func_0013F460;
extern M2C_UNK func_0013F4A0;
extern M2C_UNK func_0013F538;
extern M2C_UNK func_0013F5D0;
extern M2C_UNK func_0013F668;
extern M2C_UNK func_0013F700;
extern M2C_UNK func_0013F798;
extern M2C_UNK func_0013F830;
extern M2C_UNK func_0013F850;
extern M2C_UNK func_0013F890;
extern M2C_UNK func_0013F8F8;
extern M2C_UNK func_0013F920;
extern M2C_UNK func_0013F938;
extern M2C_UNK func_0013F958;
extern M2C_UNK func_0013F9F8;
extern M2C_UNK func_0019A408;
extern M2C_UNK ovl_netgui_a_func_0013F0E8;

void func_0013FEF0(void) {
    s32 *var_3;
    u32 var_4;

    D_00551AC4 = 1;
    D_00626C34 = 0;
    D_00626DD8 = 0;
    func_00140A28(0, &D_00626C34, &D_00626DD8);
    var_4 = 0;
    var_3 = &D_00626C38;
    do {
        *var_3 = 0;
        var_4 += 1;
        var_3 += 0x10;
    } while (var_4 < 0x1AU);
    func_001408A8(0, 0x6A, 0x11, 1, &func_0013F268, &D_005ECC90);
    func_001408A8(0, 0, 0x3B, 1, ((M2C_UNK *)0x0013F320), &D_005ECCA8);
    func_001408A8(0, 0, 0x3C, 1, &func_0013E618, &D_005ECCB8);
    func_001408A8(0, 0x67, 0x3C, 1, &func_0013E928, &D_005ECCD8);
    if (func_004C6458(0x6C) != 0x6F) {
        func_001408A8(0, 0, 0x3E, 1, &func_0013F8F8 + 0x20, &D_005ECCF8);
        func_001408A8(0, 0, 0x3F, 1, &func_0013F920, &D_005ECD10);
    }
    func_001408A8(0, 0, 0x40, 1, &func_0013F938, &D_005ECD30);
    func_001408A8(0, 0, 0x41, 1, &func_0013F358 + 0x10, &D_005ECD50);
    func_001408A8(0, 0, 0x42, 1, &func_0013F890, &D_005ECD68);
    func_001408A8(0, 0, 0x55, 1, &func_0013EC58, &D_005ECD80);
    func_001408A8(1, 0, 0xC, 1, &func_0013F5D0, &D_005ECD98);
    func_001408A8(1, 0, 0x10, 0, &func_0013F668, &D_005ECDA8);
    func_001408A8(0, 0x6A, 0x17, 1, &func_0013F830, &D_005ECDB8);
    func_001408A8(1, 0, 0x57, 1, &func_0013F3D0, &D_005ECDD8);
    func_001408A8(0, 0, 0x1D, 1, &func_0013F438, &D_005ECDE8);
    func_001408A8(0, 0x66, 0x1D, 1, &func_0013F450, &D_005ECE08);
    func_001408A8(0, 0x6A, 0x1D, 1, &func_0013F0F0, &D_005ECE30);
    func_001408A8(1, 0, 0x52, 0, &func_0013F700, &D_005ECE50);
    func_001408A8(1, 0, 0x51, 0, &func_0013F798, &D_005ECE60);
    func_001408A8(1, 0, 0x50, 0, &func_0013F4A0, &D_005ECE70);
    func_001408A8(1, 0, 0x4F, 0, &func_0013F538, &D_005ECE80);
    func_001408A8(0, 0, 0x5A, 0, &func_0013F090, &D_005ECE90);
    func_001408A8(0, 0, 0x5B, 1, &func_0013F460, &D_005ECEA0);
    func_001408A8(0, 0, 0x5D, 1, &ovl_netgui_a_func_0013F0E8, &D_005ECEC0);
    func_001408A8(0, 0, 0x60, 0, &func_0013F028 + 0x10, &D_005ECED0);
    func_001408A8(0, 0, 0x61, 1, &func_0019A408, &D_005ECEE0);
    func_001408A8(0, 0, 0x49, 0, &func_0013F148, &D_005ECF00);
    func_001408A8(0, 0, 0x4C, 0, &func_0013F1D8, &D_005ECF10);
    func_001408A8(0, 0, 0x27, 1, &func_0013F440, &D_005ECF20);
    func_001408A8(0, 0x66, 0x27, 1, &func_0013F448, &D_005ECF48);
    func_001408A8(0, 0x6A, 0x27, 1, &func_0013F458, &D_005ECF70);
    func_001408A8(1, 0x6A, 0x1C, 1, &func_0013EF78, &D_005ECF98);
    func_001408A8(1, 0, 0x4B, 0, &func_0013EF98, &D_005ECFB8);
    func_001408A8(1, 0, 0x4E, 0, &func_0013EFE0, &D_005ECFD8);
    func_001408A8(1, 0x6C, 0x10, 1, &func_0013F958, &D_005ECFF8);
    func_001408A8(0, 0x6A, 0x15, 1, &func_0013F2F8, &D_005ED020);
    func_001408A8(1, 0, 0x58, 1, &func_0013F9F8, &D_005ED048);
    func_001408A8(1, 0x67, 0x38, 1, &func_0013F850, &D_005ED060);
    func_001408A8(1, 0, 0x29, 1, &func_0013F850, &D_005ED060);
}
