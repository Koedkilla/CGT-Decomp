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

s32 func_00468C38(s32);                             /* extern */
M2C_UNK func_00468C40(s32, s32);                    /* extern */
s32 func_004797E0(s32 *, s32);                      /* extern */
M2C_UNK func_004798A0(s32 *, s32);                  /* extern */
extern s32 *D_0056CB90;

void func_004797F8(s32 arg0) {
    s32 *temp_2_2;
    s32 temp_2;

    temp_2 = func_004797E0(D_0056CB90, arg0);
    if ((u32) (temp_2 - 0x19C) < 0x46U) {
        temp_2_2 = D_0056CB90;
        if (D_0056CB90[temp_2] == 0) {
            func_004798A0(D_0056CB90, temp_2);
        }
        if (func_00468C38(M2C_FIELD(&temp_2_2[arg0], s32 *, 0x81C)) == *D_0056CB90) {
            func_00468C40(M2C_FIELD(&D_0056CB90[arg0], s32 *, 0x81C), D_0056CB90[temp_2]);
        }
    }
}
