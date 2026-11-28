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

M2C_UNK func_001A5420();                            /* extern */
s32 func_001AC318(void *, M2C_UNK *);               /* extern */
extern M2C_UNK D_F5D9B8;
extern M2C_UNK func_0032DE18;
extern M2C_UNK func_0037B5F8;

void func_00149890(void) {
    void *var_4;

    if (M2C_FIELD(&func_0032DE18, s32 *, 0xE28) == 1) {
        var_4 = &func_0037B5F8 + 0x78;
    } else {
        var_4 = &func_0037B5F8 + 0x88;
    }
    *(s32 *)0xF5D9F8 = func_001AC318(var_4, &D_F5D9B8);
    M2C_FIELD(&func_0032DE18, s32 *, 0xE38) = 1;
    func_001A5420();
}
