/* machine draft (m2c) for ee-gcc-2.9-991111 -Os -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

void func_001727B8(void *arg0, void *arg1) {
    void *temp_3;

    temp_3 = M2C_FIELD(arg1, void **, 8);
    M2C_FIELD(temp_3, void **, 0xC) = (void *) M2C_FIELD(arg1, void **, 0xC);
    M2C_FIELD(M2C_FIELD(arg1, void **, 0xC), void **, 8) = temp_3;
    M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 0xC) = arg1;
    M2C_FIELD(arg1, void **, 0xC) = arg0;
    M2C_FIELD(arg1, void **, 8) = (void *) M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, void **, 8) = arg1;
}
