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
s32 func_00104F28();   /* extern */
void *func_00105CC0();                      /* extern */
M2C_UNK func_00105D10();             /* extern */
M2C_UNK func_00105DC0();      /* extern */
void *func_00347450();                      /* extern */
s32 func_004BD7E0();                /* extern */
extern void *D_0054E590;
extern s32 D_0055F9DC;

s32 func_00104568(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s128 sp10;
    s32 var_2;
    u64 temp_4;
    void *temp_2;
    void *var_17;

    if ((arg3 != 0) && (arg2 != -1)) {
        var_17 = func_00347450(D_0055F9DC, arg2);
        var_2 = 0;
        if ((var_17 != NULL) && ((sp10 = M2C_FIELD(var_17, s128 *, 0x10), (arg1 == -1)) || (var_17 = func_00347450(D_0055F9DC, arg1), var_2 = 0, (var_17 != NULL)))) {
            temp_2 = func_00105CC0(func_004BD7E0(0xF0, 0x4B), arg2);
            if (temp_2 != NULL) {
                if (func_00104F28(temp_2, var_17, arg0, arg3, arg4) == 0) {
                    func_00105D10(temp_2, 3);
                    goto block_8;
                }
                func_00105DC0(temp_2, m2c_sp, &sp10);
                M2C_FIELD(temp_2, void **, 0x28) = (void *) D_0054E590;
                D_0054E590 = temp_2;
                temp_4 = M2C_FIELD(temp_2, u64 *, 0xE0);
                if ((temp_4 >> 2) & 0xFFFF & 1) {
                    var_2 = 1;
                    if (arg1 == -1) {
                        M2C_FIELD(temp_2, u64 *, 0xE0) = (u64) ((temp_4 & ~0x20) | 0x20);
                        goto block_12;
                    }
                } else {
block_12:
                    var_2 = 1;
                }
                /* Duplicate return node #13. Try simplifying control flow for better match */
                return var_2;
            }
            goto block_8;
        }
        return var_2;
    }
block_8:
    return 0;
}
