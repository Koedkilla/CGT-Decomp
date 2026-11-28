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

M2C_UNK func_003C1900(void *);                      /* extern */
M2C_UNK func_003C58E8(void *);                      /* extern */
M2C_UNK func_003C7AE0(void *, M2C_UNK);             /* extern */
M2C_UNK func_003C7BC0();                            /* extern */
M2C_UNK func_003C7D70(void *, s32);                 /* extern */
extern M2C_UNK D_0060A2F0;
extern M2C_UNK D_0060A308;

void *func_003CADF0(void *arg0, s32 arg1) {
    s32 temp_2;
    void *temp_16;

    func_003C7BC0();
    temp_16 = arg0 + 0x24;
    func_003C1900(temp_16);
    M2C_FIELD(arg0, M2C_UNK **, 0x34) = &D_0060A2F0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_0060A308;
    func_003C58E8(arg0 + 0x50);
    func_003C58E8(arg0 + 0x58);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_16, void **, 8) = arg0;
    M2C_FIELD(arg0, f32 *, 0x48) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) | 8);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, f32 *, 0x44) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x40) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
    if (arg1 != 0) {
        func_003C7D70(arg0, arg1);
    }
    temp_2 = ((((M2C_FIELD(arg0, s32 *, 0x1C) | 0x4C04) & ~0x1000) | 0x2000) & ~0x200) | 0x170;
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_2;
    if (!(temp_2 & 0x100)) {
        func_003C7AE0(arg0, 0);
    }
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((((((((M2C_FIELD(arg0, s32 *, 0x1C) & 0xFFEFFFFF) | 0x100000) & 0xFFDFFFFF) | 0x200000) & 0xFFBFFFFF) | 0x400000) & 0xFF7FFFFF) | 0x8000);
    return arg0;
}
