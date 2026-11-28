/* machine draft (m2c) for ee-gcc-2.95.3 -Os -G0, tried by autopilot */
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

M2C_UNK func_00354670(s32, M2C_UNK *, s32);         /* extern */
s32 func_00375728();                                /* extern */
s32 func_00377578(s32, M2C_UNK);                    /* extern */
M2C_UNK func_00377610(s32);                         /* extern */
M2C_UNK func_00377910(s32, M2C_UNK, M2C_UNK);       /* extern */
extern s32 D_0056240C;
extern M2C_UNK D_00606740;

void func_00375890(s32 arg1) {
    s32 temp_2;

    if (D_0056240C & 8) {
        temp_2 = func_00377578(func_00375728(), 0x302);
        func_00377910(temp_2, 0, 2);
        func_00354670(temp_2, &D_00606740, arg1);
        func_00377610(temp_2);
    }
}
