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

s32 func_00294A48();                         /* extern */
u32 func_00345868();                       /* extern */
M2C_UNK func_00378EB8();                            /* extern */
M2C_UNK func_004C8D88();              /* extern */
M2C_UNK func_004D7B10();                   /* extern */
s32 func_004E29B0();              /* extern */
M2C_UNK func_004E2E70();                            /* extern */
extern M2C_UNK D_00606A70;
extern M2C_UNK D_00606A90;
extern M2C_UNK D_00606AC0;

void func_00377638(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_22;
    u32 temp_16;

    var_22 = 0;
    func_00378EB8();
    if (arg2 & 0x3F) {
        func_004C8D88(&D_00606A70, arg2);
    }
    func_00345868();
loop_3:
    if (func_004E29B0(arg0, arg1, arg2, arg3) != 1) {
        func_004D7B10(&D_00606A90);
        goto loop_3;
    }
    if (arg4 != 0) {
        temp_16 = func_00345868(&D_00606A90);
loop_7:
        if (func_00294A48(1) == 0) {
            var_22 = 1;
        } else if ((u32) (temp_16 + 0x4E20) < func_00345868()) {
            func_004D7B10(&D_00606AC0);
            func_004E2E70();
        } else {
            goto loop_7;
        }
        if (var_22 != 0) {

        } else {
            goto loop_3;
        }
    }
}
