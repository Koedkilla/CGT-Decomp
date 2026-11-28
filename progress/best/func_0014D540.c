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

M2C_UNK func_00102358(s32, M2C_UNK);                /* extern */
M2C_UNK func_00102748(s32, M2C_UNK);                /* extern */
M2C_UNK func_001B0330(void *, M2C_UNK);             /* extern */
M2C_UNK func_004BD898(void *);                      /* extern */
extern M2C_UNK D_005D6748;

void func_0014D540(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0x640) = &D_005D6748;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_4 != 0) {
        func_00102358(temp_4, 3);
        M2C_FIELD(arg0, s32 *, 0x30) = 0;
    }
    temp_4_2 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_4_2 != 0) {
        func_00102748(temp_4_2, 3);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    }
    func_001B0330(arg0 + 0x549, 2);
    if (arg1 & 1) {
        func_004BD898(arg0);
    }
}
