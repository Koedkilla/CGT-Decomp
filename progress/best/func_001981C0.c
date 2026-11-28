/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_001E9098(void *, void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_002429D8(void *, M2C_UNK);             /* extern */
s32 func_00242B70(void *);                          /* extern */
void *func_003192A0(s32, s32);                      /* extern */
M2C_UNK func_004C5FF8(M2C_UNK *, s32);              /* extern */
s32 func_004CC268(s32, s32);                        /* extern */
extern M2C_UNK D_005F1C30;

void func_001981C0(s32 arg0, s32 arg1) {
    s32 var_17;
    void **var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_4;

    var_17 = 0;
    temp_2 = func_003192A0(D_0055F9C0, arg0);
    var_16 = M2C_FIELD(temp_2, void ***, 0xA18);
loop_1:
    temp_2_2 = *var_16;
    if ((temp_2_2 != NULL) && (func_004CC268(M2C_FIELD(M2C_FIELD(temp_2_2, s32 **, 0x20), s32 *, 4), arg1) == 0)) {
        temp_4 = *var_16;
        if ((*M2C_FIELD(temp_4, s32 **, 0x20) ^ 8) != 0) {
            if (func_00242B70(temp_4) == 0) {
                func_001E9098(temp_2, *var_16, 0, 1, 0);
                return;
            }
            goto block_8;
        }
block_8:
        func_002429D8(*var_16, 0);
        return;
    }
    var_17 += 1;
    var_16 += 4;
    if (var_17 >= 0x28) {
        func_004C5FF8(&D_005F1C30, arg1);
        return;
    }
    goto loop_1;
}
