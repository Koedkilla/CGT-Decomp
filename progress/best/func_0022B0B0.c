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

M2C_UNK func_00397638(s32, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_003976A0(s32, M2C_UNK);                /* extern */
M2C_UNK func_00397708(s32, M2C_UNK);                /* extern */
extern M2C_UNK func_00183A88;

void func_0022B0B0(void *arg0, s32 arg1) {
    s32 temp_16;

    temp_16 = M2C_FIELD(arg0, s32 *, 0x48C);
    if (temp_16 != 0xFFFFFFFF) {
        if (arg1 != 1) {
            M2C_FIELD(arg0, s8 *, 0x1464) = 1;
            func_00397638(temp_16, 0, NULL, 1);
            func_00397708(temp_16, 1);
            func_003976A0(temp_16, 1);
        } else {
            M2C_FIELD(arg0, s8 *, 0x1464) = 3;
            func_00397638(temp_16, 1, &func_00183A88, 1);
            func_00397708(temp_16, 1);
            func_003976A0(temp_16, 0);
        }
    }
}
