/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

extern void *D_00551FD4;

void func_00150778(s32 arg0) {
    void *temp_2;
    void *temp_2_2;

    if (D_00551FD4 != NULL) {
        temp_2 = M2C_FIELD(D_00551FD4, void **, 0x3C);
        M2C_FIELD(temp_2, M2C_UNK (**)(void *, s32, void *), 0x3C)(D_00551FD4 + M2C_FIELD(temp_2, s16 *, 0x38), arg0, D_00551FD4);
        temp_2_2 = M2C_FIELD(D_00551FD4, void **, 0x3C);
        M2C_FIELD(temp_2_2, M2C_UNK (**)(void *, void *), 0x1C)(D_00551FD4 + M2C_FIELD(temp_2_2, s16 *, 0x18), D_00551FD4);
    }
}
