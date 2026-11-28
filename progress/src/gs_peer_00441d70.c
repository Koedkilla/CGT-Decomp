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

M2C_UNK func_003543E8(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK D_00611610;
extern M2C_UNK D_00611648;

void gs_peer_00441d70(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    M2C_UNK (*temp_2)(void *, s32, s32, s32, s32);

    if (arg3 == NULL) {
        func_003543E8(&D_00611610, 0x7D, &D_00611648);
    }
    temp_2 = M2C_FIELD(arg3, M2C_UNK (**)(void *, s32, s32, s32, s32), 0x17FC);
    if (temp_2 != NULL) {
        temp_2(arg3, arg0, arg1, arg2, M2C_FIELD(arg3, s32 *, 0x1814));
    }
}
