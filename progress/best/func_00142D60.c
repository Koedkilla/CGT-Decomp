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

M2C_UNK func_0012B890(s32, void *);                 /* extern */
s32 func_00137200();                                /* extern */
M2C_UNK func_0016D0D8(s32, M2C_UNK);                /* extern */
extern M2C_UNK D_F59850;
extern M2C_UNK func_00325060;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_0037A5B0;

void func_00142D60(s32 arg0, s64 arg1) {
    if (func_00137200() == 2) {
        func_0012B890(*((((s64) (arg1 << 0x20) >> 0x20) * 4) + &D_F59850), &func_0037A5B0 + 0x200);
        if ((M2C_FIELD(&func_00325060, s32 *, 0x20) != 0) && (M2C_FIELD(&func_0032DE18, s32 *, 0x70C) == 0)) {
            func_0016D0D8(arg0, 0);
            M2C_FIELD(&func_00325060, s32 *, 0x20) = 0;
        }
        M2C_FIELD(&func_0032DE18, s32 *, 0x70C) = 0;
    }
}
