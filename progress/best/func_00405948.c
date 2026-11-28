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

M2C_UNK func_00405798();            /* extern */
s32 func_004C7C60();         /* extern */
M2C_UNK func_004C8D88();         /* extern */
extern M2C_UNK D_0060BD80;
extern M2C_UNK D_0060BD88;
extern M2C_UNK D_0060BDC0;
extern M2C_UNK D_0060BDD8;
extern M2C_UNK D_0060BDF8;
extern M2C_UNK D_0060BE18;
extern M2C_UNK D_0060BE38;
extern M2C_UNK D_0060BE58;

void func_00405948(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 var_3;
    s32 var_5;
    s32 var_6;
    s64 temp_3;
    s64 var_2;
    u16 temp_3_2;
    u16 temp_3_3;
    u16 temp_6;
    u16 var_3_2;
    u16 var_3_3;

    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    temp_3 = M2C_FIELD(arg0, s64 *, 0x70) & 0xFFC0FFFF;
    M2C_FIELD(arg0, u16 *, 0x6C) = (u16) arg1;
    M2C_FIELD(arg0, u16 *, 0x6E) = (u16) arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
    M2C_FIELD(arg0, s64 *, 0x70) = temp_3;
    switch (arg3) {                                 /* irregular */
    case 4:
        var_2 = (temp_3 & 0xFFC0FFFF) | 0x140000;
        var_3 = 0x14;
block_9:
        M2C_FIELD(arg0, s64 *, 0x70) = var_2;
        M2C_FIELD(arg0, s16 *, 0x1E) = var_3;
        break;
    case 8:
        var_2 = (temp_3 & 0xFFC0FFFF) | 0x130000;
        var_3 = 0x13;
        goto block_9;
    case 16:
        var_2 = (temp_3 & 0xFFC0FFFF) | 0x20000;
        var_3 = 2;
        goto block_9;
    }
    var_3_2 = M2C_FIELD(arg0, u16 *, 0x6C);
    var_5 = 0;
    if ((s32) var_3_2 >= 2) {
        do {
            var_3_2 = (u16) ((s32) var_3_2 >> 1);
            var_5 += 1;
        } while ((s32) var_3_2 >= 2);
    }
    var_3_3 = M2C_FIELD(arg0, u16 *, 0x6E);
    var_6 = 0;
    if ((s32) var_3_3 >= 2) {
        do {
            var_3_3 = (u16) ((s32) var_3_3 >> 1);
            var_6 += 1;
        } while ((s32) var_3_3 >= 2);
    }
    M2C_FIELD(arg0, s32 *, 0x74) = var_5;
    M2C_FIELD(arg0, s32 *, 0x78) = var_6;
    func_00405798(arg0, var_5, var_6);
    if (M2C_FIELD(arg0, s32 *, 0x14) != 4) {
        temp_6 = M2C_FIELD(arg0, u16 *, 0x6E);
        if ((u32) ((func_004C7C60(&D_0060BD80, M2C_FIELD(arg0, s32 *, 4), 2) == 0) ? 0x40000U : 0x10000U) < (u32) (M2C_FIELD(arg0, u16 *, 0x6C) * temp_6)) {
            func_004C8D88(&D_0060BD88, M2C_FIELD(arg0, s32 *, 4), temp_6);
        }
    }
    temp_3_2 = M2C_FIELD(arg0, u16 *, 0x6C);
    if (temp_3_2 != (temp_3_2 & -(s32) temp_3_2)) {
        func_004C8D88(&D_0060BDC0, M2C_FIELD(arg0, s32 *, 4));
    }
    temp_3_3 = M2C_FIELD(arg0, u16 *, 0x6E);
    if (temp_3_3 != (temp_3_3 & -(s32) temp_3_3)) {
        func_004C8D88(&D_0060BDD8, M2C_FIELD(arg0, s32 *, 4));
    }
    if (((u16) M2C_FIELD(arg0, u16 *, 0x6C) < 0x10U) && !(M2C_FIELD(arg0, s32 *, 0x4C) & 0x40000)) {
        func_004C8D88(&D_0060BDF8, M2C_FIELD(arg0, s32 *, 4));
    }
    if (((u16) M2C_FIELD(arg0, u16 *, 0x6E) < 0x10U) && !(M2C_FIELD(arg0, s32 *, 0x4C) & 0x40000)) {
        func_004C8D88(&D_0060BE18, M2C_FIELD(arg0, s32 *, 4));
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x6C) >= 0x401U) {
        func_004C8D88(&D_0060BE38, M2C_FIELD(arg0, s32 *, 4));
    }
    if ((u16) M2C_FIELD(arg0, u16 *, 0x6E) >= 0x401U) {
        func_004C8D88(&D_0060BE58, M2C_FIELD(arg0, s32 *, 4));
    }
}
