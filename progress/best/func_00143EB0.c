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

M2C_UNK func_0012AA50(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_0012AB38(s32);                             /* extern */
M2C_UNK func_0012B890(s32, void *);                 /* extern */
s32 func_00137200();                                /* extern */
M2C_UNK func_0016D0D8(s32, M2C_UNK);                /* extern */
extern M2C_UNK D_F59FA0;
extern M2C_UNK func_00325060;
extern M2C_UNK func_003271F0;
extern M2C_UNK func_0037B098;

void func_00143EB0(s32 arg0, s64 arg1) {
    if (func_00137200() == 2) {
        func_0012B890(*((((s64) (arg1 << 0x20) >> 0x20) * 4) + &D_F59FA0), &func_0037B098 + 0x28);
        if (M2C_FIELD(&func_00325060, s32 *, 0x20) != 0) {
            M2C_FIELD(&func_00325060, s32 *, 0x18) = 0;
            func_0016D0D8(arg0, 0);
            M2C_FIELD(&func_00325060, s32 *, 0x20) = 0;
            if ((func_0012AB38(M2C_FIELD(&func_003271F0, s32 *, 0x88)) != 0) && (M2C_FIELD(&func_003271F0, s32 *, 0x88) != 0)) {
                func_0012AA50(M2C_FIELD(&func_003271F0, s32 *, 0x88), 0, 0);
            }
        }
    }
}
