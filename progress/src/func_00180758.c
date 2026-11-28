/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

M2C_UNK func_003715D8(s32);                         /* extern */
extern s32 D_005523A4;
extern void *D_005627C8;

void func_00180758(void) {
    s32 temp_4;

    temp_4 = M2C_FIELD(D_005627C8, s32 *, 0xB8);
    if (temp_4 != 0) {
        func_003715D8(temp_4);
    }
    D_005523A4 = 0;
}
