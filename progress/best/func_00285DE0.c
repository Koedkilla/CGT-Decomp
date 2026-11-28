/* machine draft (m2c), tried by autopilot */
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

M2C_UNK func_003BC678(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_006335A0;

void func_00285DE0(void *arg0) {
    s32 temp_3;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x6C);
    if (temp_3 > 0) {
        if (temp_3 >= 4) {
            if (temp_3 != 4) {
                return;
            }
            func_003BC678(D_006335A0, 0x8E9E69B0, 4);
        } else {
            func_003BC678(D_006335A0, 0x26317EE8, 4);
        }
    }
}
