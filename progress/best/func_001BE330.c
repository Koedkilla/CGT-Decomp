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
s32 *func_004BD800();          /* extern */
M2C_UNK func_004C5F08();                   /* extern */
s32 func_004C6318();                          /* extern */
M2C_UNK func_004C7374();     /* extern */
s32 func_004C755C();                    /* extern */
M2C_UNK func_004C90E0(); /* extern */
extern M2C_UNK D_005F4E80;
extern M2C_UNK D_005F4EA8;
extern M2C_UNK D_0062DA48;
extern M2C_UNK D_0062EDB0;

s32 func_001BE330(s32 arg0, s32 arg2, s32 arg3) {
    s8 sp30;
    s8 sp60;
    s32 *temp_2;
    s32 *var_16;
    s32 temp_16;
    s32 temp_6;
    s32 var_19;
    u32 *temp_17;
    u32 var_18;

    temp_6 = arg2 * 0x10;
    temp_16 = (arg3 * 4) + temp_6;
    temp_17 = temp_16 + &D_0062EDB0;
    var_19 = arg0;
    *temp_17 = 2;
    temp_2 = func_004BD800(0xA8, 0x4C, temp_6);
    *(temp_16 + &D_0062DA48) = temp_2;
    if (temp_2 == NULL) {
        func_004C5F08(&D_005F4E80);
        return 0;
    }
    var_16 = temp_2;
    var_18 = 0;
    if (*temp_17 != 0) {
        do {
            var_18 += 1;
            func_004C7374(var_16, 0, 0x54);
            sp30 = 0;
            sp60 = 0;
            func_004C90E0(var_19, &D_005F4EA8, m2c_sp, var_16 + 4, var_16 + 0x27, &sp30, &sp60, 0);
            *var_16 = func_004C6318(m2c_sp);
            var_16 += 0x54;
            var_19 = func_004C755C(var_19, 0xA) + 1;
        } while (var_18 < (u32) *temp_17);
    }
    return 1;
}
