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

M2C_UNK func_0040B108(void *, void *);              /* extern */

void func_0040C090(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg5, s32 arg6, s32 arg7) {
    void *temp_18;

    temp_18 = arg0 + 0x14;
    M2C_FIELD(arg0, s32 *, 0x64) = arg7;
    func_0040B108(temp_18, arg0);
    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    M2C_FIELD(arg0, s32 *, 0x48) = arg3;
    M2C_FIELD(temp_18, s32 *, 0x38) = arg5;
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) M2C_FIELD(arg2, f32 *, 0x4B4);
    M2C_FIELD(arg0, f32 *, 0x2C) = (f32) M2C_FIELD(arg2, f32 *, 0x4B8);
    M2C_FIELD(arg0, f32 *, 0x30) = (f32) M2C_FIELD(arg2, f32 *, 0x4BC);
    M2C_FIELD(temp_18, s32 *, 0x30) = arg6;
}
