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

s32 func_00116FF8();                  /* extern */
M2C_UNK func_00225188();  /* extern */
M2C_UNK func_00225720();                /* extern */
M2C_UNK func_002EC5A8();                      /* extern */
s32 func_0053F4F0();                          /* extern */

void func_00225A90(void *arg0, s32 arg1) {
    s32 var_4;
    void *temp_5;
    void *var_18;

    if ((arg1 >= 0) && (arg1 < func_0053F4F0())) {
        var_18 = M2C_FIELD(arg0, s32 *, 0x7DC) + (arg1 * 0x28);
    } else {
        var_18 = NULL;
    }
    temp_5 = M2C_FIELD(arg0, void **, 0x720);
    if (temp_5 == NULL) {
        goto block_12;
    }
    if (func_00116FF8(arg0, temp_5) == 0) {
        if (!(M2C_FIELD(arg0, s64 *, 0x770) & (0x8000 << 0x16))) {
block_12:
            if ((M2C_FIELD(var_18, u32 *, 0x24) >> 0x12) & 1) {
                M2C_FIELD(var_18, u32 *, 0x24) = (u32) (M2C_FIELD(var_18, u32 *, 0x24) & 0xFFFBFFFF);
                if ((arg1 >= 0) && (arg1 < func_0053F4F0(arg0))) {
                    var_4 = M2C_FIELD(arg0, s32 *, 0x7DC) + (arg1 * 0x28);
                } else {
                    var_4 = 0;
                }
                func_00225720(var_4, 0);
            }
            return;
        }
        goto block_11;
    }
block_11:
    func_002EC5A8(M2C_FIELD(M2C_FIELD(arg0, void **, 0x720), void **, 0x2C));
    func_00225188(arg0, arg1, M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x720), void **, 0x2C), s128 *, 0xE0), 0);
    M2C_FIELD(var_18, u32 *, 0x24) = (u32) ((M2C_FIELD(var_18, u32 *, 0x24) & 0xFFFBFFFF) | 0x40000);
}
