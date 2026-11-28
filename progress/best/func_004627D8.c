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

M2C_UNK func_004C7374(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_004CA198(M2C_UNK);                         /* extern */
s32 gs_chat_00462508(s32, M2C_UNK, s32, M2C_UNK, s32, M2C_UNK, s32, s32); /* extern */

s32 func_004627D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_2;

    temp_2 = func_004CA198(0x10);
    if (temp_2 != 0) {
        func_004C7374(temp_2, 0, 0x10);
        return gs_chat_00462508(arg0, 3, arg1, 0, arg2, 0, arg3, temp_2);
    }
    return 0;
}
