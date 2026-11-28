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
s32 func_00156540();                          /* extern */
s32 func_00190F70();                       /* extern */
s32 func_00190F80();                       /* extern */
M2C_UNK func_00191418();                   /* extern */
M2C_UNK func_00250E48();                /* extern */
M2C_UNK func_00280768();                         /* extern */
s32 func_00320F50();                    /* extern */
void *func_003C1A50();                  /* extern */
s32 func_003C1AB0();           /* extern */
M2C_UNK func_003D2CD8();    /* extern */
M2C_UNK func_003D7790();              /* extern */
M2C_UNK func_004C5D58();            /* extern */
extern void *D_00552050;
extern s32 D_005520AC;
extern M2C_UNK D_0062B940;
extern s32 D_00633550;
extern s32 D_00633558;

void func_00280130(s32 arg0) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_17_2;
    s32 temp_18;
    s32 var_3;
    void *temp_17;
    void *temp_17_3;
    void *temp_18_2;

    temp_18 = arg0 + 0x24;
    temp_17 = func_003C1A50(temp_18, 0xF2D54F91);
    D_00633550 = 8;
    D_00633558 = 0;
    M2C_FIELD(temp_17, u8 *, 0x7F) = (u8) D_00633550;
    func_003D2CD8(temp_17, 0, 0);
    M2C_FIELD(temp_17, s32 *, 0xDC) = 0;
    temp_17_2 = func_003C1AB0(temp_18, 0xEEA02E0E, 0);
    if (func_00190F70(&D_0062B940) != 0) {
        if (M2C_FIELD(&D_0062B940, s32 *, 0x224) == 0) {
            func_00250E48(temp_17_2, 0x9E456DC8);
        } else {
            func_00250E48(temp_17_2, 0xA628E6AB);
        }
    }
    if (func_00190F80(&D_0062B940) != 0) {
        if (M2C_FIELD(&D_0062B940, s32 *, 0x224) == 0) {
            func_00250E48(temp_17_2, 0xB6C0DE9B);
        } else {
            func_00250E48(temp_17_2, 0xA628E6AB);
        }
    }
    temp_16 = arg0 + 0x24;
    func_00280768(arg0);
    temp_17_3 = func_003C1A50(temp_16, 0xB1B16777);
    temp_18_2 = func_003C1A50(temp_16, 0x9CBCF141);
    if (func_00190F70(&D_0062B940) != 0) {
        goto block_18;
    }
    if (M2C_FIELD(D_00552050, s32 *, 8) == 2) {
        goto block_18;
    }
    if ((u32) (M2C_FIELD(&D_0062B940, s32 *, 0x224) - 1) <= 2U) {
block_18:
        M2C_FIELD(temp_17_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_17_3, s32 *, 0x1C) & 0xFFFF7FFF);
        var_3 = M2C_FIELD(temp_18_2, s32 *, 0x1C) & 0xFFFF7FFF;
    } else {
        temp_16_2 = func_00320F50(D_005520AC, 0x9ACF61C3);
        func_004C5D58(m2c_sp, temp_16_2, func_00156540(D_00552050));
        func_003D7790(temp_17_3, m2c_sp);
        M2C_FIELD(temp_17_3, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_17_3, s32 *, 0x1C) | 0x8000);
        var_3 = M2C_FIELD(temp_18_2, s32 *, 0x1C) | 0x8000;
    }
    M2C_FIELD(temp_18_2, s32 *, 0x1C) = var_3;
    if (D_00633550 == 0) {
        M2C_FIELD(&D_0062B940, s32 *, 0x220) = 1;
        func_00191418(&D_0062B940);
    }
}
