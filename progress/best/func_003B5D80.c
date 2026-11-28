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

M2C_UNK func_003B5E48(void *, f32);                 /* extern */
extern s32 D_00562DC8;

void func_003B5D80(void *arg0, f32 fparg0) {
    s32 var_17;

    if (M2C_FIELD(arg0, s32 *, 0x284) != 0) {
        var_17 = 0;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x274), M2C_UNK (**)(), 8)();
        if (D_00562DC8 > 0) {
loop_3:
            if ((M2C_FIELD(arg0, s32 *, 0x284) != 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x274), s32 (**)(void *), 0xC)(arg0) != 0)) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x274), M2C_UNK (**)(void *), 0x10)(arg0);
                goto block_7;
            }
            if (var_17 != 0) {
block_7:
                var_17 += 1;
                if (var_17 < D_00562DC8) {
                    goto loop_3;
                }
                goto block_11;
            }
        } else {
block_11:
            func_003B5E48(arg0, fparg0);
        }
    }
}
