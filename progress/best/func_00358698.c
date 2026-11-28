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
M2C_UNK func_003583C0();                         /* extern */
M2C_UNK func_00358448();               /* extern */
M2C_UNK func_00358620();                            /* extern */
s32 *func_004BD800();                   /* extern */
M2C_UNK func_004C6520();      /* extern */
extern M2C_UNK D_00605068;
extern M2C_UNK D_00605070;

s32 func_00358698(void *arg0, s32 arg1, s32 arg2) {
    s32 *temp_2_2;
    s32 temp_16;
    s32 temp_19;
    s32 temp_4;
    s32 var_16;
    s32 var_17;
    u32 temp_2;
    u32 var_16_2;

    func_00358620();
    func_004C6520(arg1, &D_00605070, m2c_sp);
    func_004C6520(arg1, &D_00605068, arg0 + 4);
    temp_2 = M2C_FIELD(arg0, u32 *, 4);
    temp_16 = temp_2 + 0x40;
    var_17 = temp_2 + 0x3F;
    temp_2_2 = func_004BD800((temp_16 << 5) | 0x10, 0x4B);
    temp_19 = temp_2_2 + 0x10;
    *temp_2_2 = temp_16;
    var_16 = temp_19;
    if (var_17 != -1) {
        do {
            var_17 -= 1;
            func_003583C0(var_16);
            var_16 += 0x20;
        } while (var_17 != -1);
    }
    var_16_2 = 0;
    M2C_FIELD(arg0, s32 *, 0) = temp_19;
    if (M2C_FIELD(arg0, u32 *, 4) != 0) {
loop_5:
        temp_4 = M2C_FIELD(arg0, s32 *, 0) + (var_16_2 << 5);
        var_16_2 += 1;
        func_00358448(temp_4, arg1, arg2);
        if (var_16_2 < (u32) M2C_FIELD(arg0, u32 *, 4)) {
            goto loop_5;
        }
    }
    func_004C6520(arg1, &D_00605070, m2c_sp);
    return 1;
}
