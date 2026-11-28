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
s32 func_003E9B38();                     /* extern */
M2C_UNK func_003EE350(); /* extern */
M2C_UNK func_003F3090();           /* extern */
M2C_UNK func_003F3110();  /* extern */
M2C_UNK func_003F4210(); /* extern */
extern void *D_0055F930;
extern s64 D_00662930;

void func_003EB7E0(void *arg0, s32 arg1, s32 arg2) {
    s64 sp40;
    s64 sp48;
    s64 sp50;
    s64 sp58;
    s64 sp60;
    s64 sp68;
    s64 sp70;
    M2C_UNK spC0;
    s64 *spC4;
    s64 spC8;
    s64 spD0;
    s32 temp_5;
    s64 *temp_10;
    s64 *var_10;
    s64 *var_10_2;
    s64 *var_8;
    s64 *var_8_2;
    s64 temp_2;
    s64 temp_2_2;
    s64 temp_2_3;
    s64 temp_7;
    s64 temp_7_2;
    s64 temp_8;
    u32 temp_16;
    u32 temp_17;
    u32 var_4;
    u32 var_4_2;
    void *temp_9;
    void *var_9;
    void *var_9_2;

    func_003F3090(&spC0, &spC4);
    temp_2 = *spC4;
    spC8 = temp_2;
    func_003F4210(arg0, 1, 0, 1);
    M2C_FIELD(&spC8, s32 *, 4) = 0xFFFFFF;
    spC8 = temp_2 & 0xC0FFFFFF;
    sp40 = func_003E9B38(D_0055F930, 0x4E) | 0x01000000 | (0x8000 << 0x11);
    sp48 = spC8;
    spD0 = 0;
    sp50 = 0;
    M2C_FIELD(&spD0, s16 *, 2) = 0x27F;
    M2C_FIELD(&spD0, s16 *, 6) = (s16) (((M2C_FIELD(D_0055F930, s32 *, 0x2F4) != 0) ? 0x1C0 : 0x200) - 1);
    sp68 = 6;
    sp58 = spD0;
    sp60 = 0x34000;
    sp70 = 0xFF00 << 0x10;
    func_003EE350(arg0, (s64 *)7, m2c_sp, &sp40, &spD0, (void *)1, (s64 *)6, 0x40, 0x4C, 0x18, 0x40, 0x47, 0, 1);
    var_9 = m2c_sp;
    var_10 = &sp40;
    var_8 = NULL;
    var_4 = 0;
    do {
        temp_7 = -1 << 0x20;
        M2C_FIELD(var_9, s32 *, 0) = 5;
        M2C_FIELD(var_10, s64 *, 0) = (var_4 * 0x10) | temp_7;
        M2C_FIELD(var_9, s32 *, 4) = 5;
        temp_16 = var_4 + 0x20;
        var_9 = var_9 + 4 + 4;
        var_8 += 2;
        M2C_FIELD(var_10, s64 *, 8) = (s64) ((temp_16 * 0x10) | (((M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0) << 0x14) | temp_7);
        var_10 = var_10 + 8 + 8;
        if (var_8 == (s64 *)0x10) {
            func_003EE350(arg0, (s64 *)0x10, m2c_sp, &sp40, var_8, var_9, var_10);
            var_9 = m2c_sp;
            var_10 = &sp40;
            var_8 = NULL;
        }
        var_4 = temp_16;
    } while (var_4 < 0x280U);
    if (var_8 != NULL) {
        func_003EE350(arg0, var_8, m2c_sp, &sp40, var_8, var_9, var_10);
    }
    M2C_FIELD(&spC8, s32 *, 4) = 0x7FFFFFFF;
    temp_2_2 = spC8 & 0xC0FFFFFF;
    sp48 = 0x30000;
    sp50 = 6;
    sp40 = temp_2_2;
    spC8 = temp_2_2;
    sp58 = 0;
    func_003EE350(arg0, (s64 *)4, m2c_sp, &sp40, (s64 *)0xC0FFFFFF, (void *)0x4C, (s64 *)0x47, 0, 1);
    var_9_2 = m2c_sp;
    var_10_2 = &sp40;
    var_8_2 = NULL;
    var_4_2 = 0;
    do {
        temp_7_2 = -1 << 0x20;
        M2C_FIELD(var_9_2, s32 *, 0) = 5;
        M2C_FIELD(var_10_2, s64 *, 0) = (var_4_2 * 0x10) | temp_7_2;
        M2C_FIELD(var_9_2, s32 *, 4) = 5;
        temp_17 = var_4_2 + 0x20;
        var_9_2 = var_9_2 + 4 + 4;
        var_8_2 += 2;
        M2C_FIELD(var_10_2, s64 *, 8) = (s64) ((temp_17 * 0x10) | (((M2C_FIELD(D_0055F930, s32 *, 0x2F4) == 0) ? 0x200 : 0x1C0) << 0x14) | temp_7_2);
        var_10_2 = var_10_2 + 8 + 8;
        if (var_8_2 == (s64 *)0x10) {
            func_003EE350(arg0, (s64 *)0x10, m2c_sp, &sp40, var_8_2, var_9_2, var_10_2);
            var_9_2 = m2c_sp;
            var_10_2 = &sp40;
            var_8_2 = NULL;
        }
        var_4_2 = temp_17;
    } while (var_4_2 < 0x280U);
    if (var_8_2 != NULL) {
        func_003EE350(arg0, var_8_2, m2c_sp, &sp40, var_8_2, var_9_2, var_10_2);
        var_10_2 = &sp40;
        var_9_2 = m2c_sp;
    }
    M2C_FIELD(var_9_2, s32 *, 0) = 0x18;
    temp_9 = var_9_2 + 4;
    M2C_FIELD(var_10_2, s64 *, 0) = D_00662930;
    M2C_FIELD(var_9_2, s32 *, 4) = 0x40;
    temp_10 = var_10_2 + 8;
    M2C_FIELD(var_10_2, s64 *, 8) = (s64) M2C_FIELD(arg0, s64 *, 0x1C0);
    M2C_FIELD(temp_9, s32 *, 4) = 0x3F;
    M2C_FIELD(temp_10, s64 *, 8) = 0;
    func_003EE350(arg0, (s64 *)3, m2c_sp, &sp40, (s64 *)0x3F, temp_9, temp_10);
    temp_8 = M2C_FIELD(arg0, s64 *, 0x890);
    sp40 = M2C_FIELD(arg0, s64 *, 0x8A0);
    sp48 = M2C_FIELD(arg0, s64 *, 0x8B0);
    sp50 = temp_8;
    temp_2_3 = *spC4;
    sp58 = temp_2_3;
    spC8 = temp_2_3;
    func_003EE350(arg0, (s64 *)4, m2c_sp, &sp40, (s64 *) temp_8, (void *)0x4C, (s64 *)0x4E, 0x42, 0x47, 0x4C);
    temp_5 = -arg1;
    func_003F3110(arg0, temp_5, temp_5, temp_5, arg2);
}
