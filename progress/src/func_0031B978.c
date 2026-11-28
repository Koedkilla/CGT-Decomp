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

M2C_UNK func_0031B078(s32);                         /* extern */
M2C_UNK func_0031BAC8(void *, s32);                 /* extern */
M2C_UNK func_00323488(s32);                         /* extern */
s32 func_00406EB0(s32);                             /* extern */
extern s32 D_0055F97C;

void func_0031B978(void *arg0) {
    s32 temp_4;
    s32 temp_4_2;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        if ((D_0055F97C != 0) && (func_00406EB0(D_0055F97C) != 0)) {
            func_0031BAC8(arg0, D_0055F97C);
        }
        temp_4 = M2C_FIELD(arg0, s32 *, 0);
        if (temp_4 != 0) {
            func_0031B078(temp_4);
        }
        temp_4_2 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_4_2 != 0) {
            func_00323488(temp_4_2);
        }
    }
}
