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

static s32 m2c_sp[64];
M2C_UNK func_002F2EB0();                      /* extern */
s32 func_002F8188(); /* extern */
M2C_UNK func_003115A0();  /* extern */
M2C_UNK func_003661B0();                   /* extern */
M2C_UNK func_003661B8();                   /* extern */
M2C_UNK func_003797C8();     /* extern */
M2C_UNK func_004C6520(); /* extern */
s32 func_004C76FC();                 /* extern */
s32 func_004C7960();                            /* extern */
extern void *D_0055F930;
extern void *D_0055F980;
extern M2C_UNK D_00605690;
extern M2C_UNK D_00605698;
extern M2C_UNK D_006056A0;
extern u32 D_00636568;

void func_00366238(s32 *arg0, s32 arg1, void *arg2) {
    s8 sp200;
    s32 sp400;
    s32 sp404;
    s32 sp408;
    s32 sp40C;
    s32 sp410;
    s32 sp414;
    s32 sp418;
    s32 sp41C;
    s32 temp_4;
    s32 var_4;
    u32 *var_2;
    u32 temp_20;
    void *temp_4_2;

    temp_4 = (u32) D_00636568 >= 0xAEU;
    if (temp_4 == 1) {
        var_2 = &D_00636568;
        if (M2C_FIELD(D_0055F980, s32 *, 0x2D4) == temp_4) {
            var_2 = &D_00636568 + 4;
        }
    } else {
        var_2 = &D_00636568;
    }
    temp_20 = *var_2;
    func_004C6520(arg1, &D_00605690, arg0, &D_00636568, &D_00636568);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    if ((temp_20 >= 0x66U) == 1) {
        func_004C6520(arg1, &D_00605690, arg0 + 4);
    }
    func_004C6520(arg1, &D_00605698, arg0 + 8);
    sp200 = 0;
    func_003797C8(arg1, 0, m2c_sp, 0);
    if ((func_004C7960(m2c_sp) != 0) && (func_004C76FC(m2c_sp, &D_006056A0) != 0)) {
        M2C_FIELD(arg0, s32 *, 0xC) = func_002F8188(D_0055F980, -1, m2c_sp, 1, 0, 0);
    } else {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    if ((temp_20 >= 0x65U) == 1) {
        func_003797C8(arg1, 0, &sp200);
        if (func_004C7960(&sp200) != 0) {
            func_004C76FC(&sp200, &D_006056A0);
        }
    }
    if ((func_004C7960(&sp200) != 0) && (func_004C76FC(&sp200, &D_006056A0) != 0) && (arg2 != NULL)) {
        func_002F2EB0(arg2);
        temp_4_2 = M2C_FIELD(arg2, void **, 0x1B8);
        if (temp_4_2 == NULL) {
            var_4 = 0;
        } else {
            var_4 = M2C_FIELD(temp_4_2, s32 *, 4);
        }
        func_003115A0(var_4, &sp200, 0, arg2);
    }
    func_004C6520(arg1, &D_00605690, arg0 + 0x10);
    func_004C6520(arg1, &D_00605690, arg0 + 0x14);
    sp400 = 0;
    if ((temp_20 >= 0x66U) == 1) {
        func_004C6520(arg1, &D_00605698, &sp400);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18) & ~1) | (sp400 & 1));
    if (temp_20 >= 0x3BU) {
        func_004C6520(arg1, &D_00605698, &sp404);
        M2C_FIELD(arg0, u8 *, 0x19) = (u8) sp404;
        func_004C6520(arg1, &D_00605698, arg0 + 0x1C);
        func_004C6520(arg1, &D_00605698, arg0 + 0x20);
    } else {
        M2C_FIELD(arg0, u8 *, 0x19) = 0xFFU;
        M2C_FIELD(arg0, s32 *, 0x20) = -1;
        M2C_FIELD(arg0, s32 *, 0x1C) = -1;
    }
    if (temp_20 >= 0x67U) {
        func_004C6520(arg1, &D_00605698, &sp408);
        func_003661B8(arg0, (u8) sp408);
        func_004C6520(arg1, &D_00605698, &sp408);
        func_003661B0(arg0, (u8) sp408);
    } else {
        func_003661B8(arg0, 0xFFU);
        func_003661B0(arg0, 0xFFU);
    }
    if (temp_20 >= 0x75U) {
        func_004C6520(arg1, &D_00605690, &sp40C);
        M2C_FIELD(arg0, s32 *, 0x28) = sp40C;
    } else {
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
    }
    sp410 = 0;
    if (temp_20 >= 0xB2U) {
        func_004C6520(arg1, &D_00605698, &sp410);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18) & ~2) | ((sp410 & 1) * 2));
    if ((temp_20 >= 0xB9U) && (func_004C6520(arg1, &D_00605698, &sp414), (sp414 != 0xFF))) {
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(M2C_FIELD(D_0055F930, void **, 0x2C), s32 *, 0xB8) + ((u8) sp414 << 6));
    } else {
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    sp418 = 0;
    M2C_FIELD(arg0, f32 *, 0x30) = -1.0f;
    if (temp_20 >= 0xC4U) {
        func_004C6520(arg1, &D_00605698, &sp418);
    }
    sp41C = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18) & ~4) | ((sp418 & 1) * 4));
    if (temp_20 >= 0xC5U) {
        func_004C6520(arg1, &D_00605698, &sp41C);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) ((M2C_FIELD(arg0, s32 *, 0x18) & ~8) | ((sp41C & 1) * 8));
}
