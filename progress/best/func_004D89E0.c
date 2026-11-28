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
s32 func_004D52E0();     /* extern */
M2C_UNK func_004D52F0();                         /* extern */
M2C_UNK func_004D5320();                         /* extern */
s32 func_004D8120(); /* extern */
void *func_004D8560();                     /* extern */
M2C_UNK func_004D8608();                      /* extern */
extern M2C_UNK D_00619948;
extern M2C_UNK D_007F6A40;

s32 func_004D89E0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2_2;
    s32 var_2;
    void *temp_2;

    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    temp_2 = func_004D8560(&D_007F6A40);
    var_2 = -1;
    if (temp_2 != NULL) {
        M2C_FIELD(arg0, void **, 0) = temp_2;
        M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(temp_2, s32 *, 0x18);
        M2C_FIELD(temp_2, s32 *, 0x20) = arg1;
        M2C_FIELD(temp_2, void **, 0x14) = temp_2;
        M2C_FIELD(temp_2, void **, 0x1C) = arg0;
        if (!(arg2 & 1)) {
            temp_2_2 = func_004D52E0(m2c_sp, 1, 0, &D_00619948);
            M2C_FIELD(arg0, s32 *, 8) = temp_2_2;
            if (temp_2_2 < 0) {
                func_004D8608(temp_2);
                return -3;
            }
            if (func_004D8120(0x80000009, temp_2, 0x40, 0, 0, 0) == 0) {
                func_004D8608(temp_2);
                func_004D52F0(M2C_FIELD(arg0, s32 *, 8));
                goto block_9;
            }
            func_004D5320(M2C_FIELD(arg0, s32 *, 8));
            func_004D52F0(M2C_FIELD(arg0, s32 *, 8));
            return 0;
        }
        M2C_FIELD(arg0, s32 *, 8) = -1;
        var_2 = 0;
        if (func_004D8120(0x80000009, temp_2, 0x40, 0, 0, 0) == 0) {
            func_004D8608(temp_2);
block_9:
            var_2 = -2;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
