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

M2C_UNK func_003E0008(void *);                      /* extern */
M2C_UNK func_003E02C8(void *);                      /* extern */

void func_003E0338(void *arg0) {
    void *temp_3;
    void *temp_3_2;

    temp_3 = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_3, s32 *, 0x1C) = (s32) M2C_FIELD(temp_3, s32 *, 0x20);
    temp_3_2 = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_3_2, s32 *, 0x24) = (s32) (M2C_FIELD(temp_3_2, s32 *, 0x24) & ~0x10);
    if (M2C_FIELD(arg0, s32 *, 0x30) & 2) {
        func_003E02C8(arg0);
    }
    func_003E0008(arg0);
}
