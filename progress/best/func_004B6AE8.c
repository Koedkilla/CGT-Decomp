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
M2C_UNK func_004BA2B8();                 /* extern */
void *func_004BA320();                           /* extern */
void *func_004BAD08();                           /* extern */
M2C_UNK func_004BB718();         /* extern */
void *func_004BB910();                           /* extern */
s32 func_004BD7E0();           /* extern */

void *func_004B6AE8(void *arg0, s32 *arg1, s32 *arg2, s32 arg3, f32 *arg4, u32 *arg5, s32 arg6) {
    u32 sp0;
    s32 temp_6;
    s32 var_3;
    u32 temp_2;
    u32 var_6;
    void *temp_2_2;
    void *var_16;
    void *var_2;
    void *var_2_2;
    void *var_4;

    var_16 = NULL;
    var_4 = M2C_FIELD(arg0, void **, 0x4900);
    if (var_4 != NULL) {
        var_3 = M2C_FIELD(var_4, s32 *, 0xC);
loop_2:
        var_2 = var_4;
        if (var_3 != *arg1) {
            var_4 = M2C_FIELD(var_4, void **, 8);
            if (var_4 != NULL) {
                var_3 = M2C_FIELD(var_4, s32 *, 0xC);
                goto loop_2;
            }
            goto block_6;
        }
    } else {
block_6:
        temp_6 = *arg2;
        switch (temp_6) {                           /* irregular */
        case 0:
            var_2_2 = func_004BA320(func_004BD7E0(0x5C, 0xC, temp_6));
block_21:
            var_16 = var_2_2;
            break;
        case 1:
            var_16 = func_004BAD08(func_004BD7E0(0x8C, 0xC, temp_6));
            M2C_FIELD(var_16, u32 *, 0x5C) = (u32) *arg5;
            sp0 = 0;
            var_6 = 0;
            if (*arg5 != 0) {
                do {
                    func_004BB718(var_16, m2c_sp, arg6 + (var_6 * 4));
                    temp_2 = sp0 + 1;
                    var_6 = temp_2;
                    sp0 = temp_2;
                } while (var_6 < (u32) *arg5);
            }
            break;
        case 2:
            var_2_2 = func_004BB910(func_004BD7E0(0x64, 0xC, temp_6));
            goto block_21;
        }
        if (var_16 != NULL) {
            M2C_FIELD(var_16, void **, 0x50) = arg0;
            M2C_FIELD(var_16, s32 *, 0xC) = (s32) *arg1;
            func_004BA2B8(var_16 + 0x34, arg3);
            M2C_FIELD(var_16, f32 *, 0x30) = (f32) *arg4;
            temp_2_2 = M2C_FIELD(arg0, void **, 0x4900);
            if (temp_2_2 != NULL) {
                M2C_FIELD(var_16, void **, 8) = temp_2_2;
            }
            M2C_FIELD(arg0, void **, 0x4900) = var_16;
        }
        var_2 = var_16;
    }
    return var_2;
}
