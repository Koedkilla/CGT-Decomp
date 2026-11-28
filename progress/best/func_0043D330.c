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
extern M2C_UNK D_006107F8;
extern M2C_UNK D_00610840;

s32 func_0043D330(void *arg0) {
    s32 temp_2;

    if (arg0 == NULL) {
        func_003543E8(&D_006107F8, 0x10CE, &D_00610840);
    }
    temp_2 = M2C_FIELD(arg0, s32 *, 0x18D4);
    if (temp_2 != 0) {
        return temp_2 != 5;
    }
    return 0;
}
