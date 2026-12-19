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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
s8 *func_004CA198(M2C_UNK);                         /* extern */
extern M2C_UNK D_00612DF0;
extern M2C_UNK D_00612E30;

s32 gs_chat_0044fe70(void *arg0) {
    s8 *temp_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00612DF0, 0x61, &D_00612E30);
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0x2000;
    temp_2 = func_004CA198(0x2001);
    M2C_FIELD(arg0, s8 **, 0) = temp_2;
    if (temp_2 != NULL) {
        *temp_2 = 0;
        return 1;
    }
    return 0;
}
