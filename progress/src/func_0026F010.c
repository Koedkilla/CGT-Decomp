/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G0, tried by autopilot */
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

M2C_UNK func_0026F2A8(s32, M2C_UNK);                /* extern */
s32 func_003BC350(s32, M2C_UNK);                    /* extern */
extern s32 D_005523B0;
extern s32 D_006323A0;
extern s32 D_006335A0;

void func_0026F010(s32 arg0) {
    s32 temp_2;

    if ((arg0 == 1) && (D_006335A0 != 0)) {
        if (D_006323A0 != 0) {
            temp_2 = func_003BC350(D_006335A0, 4);
            if (temp_2 == D_006323A0) {
                func_0026F2A8(temp_2, 0);
            }
        }
    }
    D_005523B0 = arg0;
}
