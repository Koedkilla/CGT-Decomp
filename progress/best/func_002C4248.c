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

u64 func_0028F090();                        /* extern */
M2C_UNK func_002C1EE0();                      /* extern */
M2C_UNK func_002CD6E0();                 /* extern */
void *func_002CDDB8();                        /* extern */
extern s32 D_0055E2D0;

void func_002C4248(void *arg0, s32 arg1) {
    s64 temp_2;
    s64 temp_3;
    s64 temp_4;
    s64 temp_6;
    u64 var_2;
    void *temp_17;
    void *var_4;

    temp_17 = M2C_FIELD(arg0, void **, 0x10);
    var_4 = func_002CDDB8();
    if (temp_17 != NULL) {
        if (var_4 != NULL) {
            if ((M2C_FIELD(var_4, s32 *, 0x34) & 4) || (func_002CD6E0(arg0, arg1), var_4 = func_002CDDB8(arg0), (var_4 != NULL))) {
                temp_4 = M2C_FIELD(var_4, s64 *, 0x60);
                if (temp_4 != 0) {
                    if (D_0055E2D0 == 0) {
                        temp_6 = (s64) (temp_4 << 0x21) >> 0x20;
                        temp_2 = (s64) (temp_4 << 0x22) >> 0x20;
                        temp_3 = ((u32) temp_6 > 0x111CU) ? temp_6 : 0x111C;
                        var_2 = (u64) ((((u32) temp_2 >= (u32) temp_3) ? temp_3 : temp_2) << 0x20) >> 0x20;
                    } else {
                        var_2 = func_0028F090(temp_4, D_0055E2D0);
                    }
                    M2C_FIELD(temp_17, u64 *, 0x88) = var_2;
                }
                goto block_9;
            }
        } else {
block_9:
            M2C_FIELD(temp_17, s32 *, 0x44) = (s32) M2C_FIELD(temp_17, s32 *, 0x40);
            func_002C1EE0(temp_17);
        }
    }
}
