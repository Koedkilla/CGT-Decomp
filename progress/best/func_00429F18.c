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

extern void *D_0055F98C;

void func_00429F18(void *arg0, void *arg1, f32 fparg0) {
    void *temp_2;

    temp_2 = M2C_FIELD(arg0, void **, 0x38);
    if (((temp_2 == NULL) || (M2C_FIELD(arg1, s32 *, 0x28) >= M2C_FIELD(temp_2, s32 *, 0x28))) && (M2C_FIELD(arg0, s32 *, 0x30) == 0)) {
        M2C_FIELD(arg0, void **, 0x38) = arg1;
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(D_0055F98C, s32 *, 0x14);
        M2C_FIELD(arg0, f32 *, 0x34) = fparg0;
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    }
}
