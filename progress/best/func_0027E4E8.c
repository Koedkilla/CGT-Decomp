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

void *func_0014EE88(M2C_UNK *, s32);                /* extern */
M2C_UNK func_00250FB0();                            /* extern */
M2C_UNK func_0027E0A0(s32);                         /* extern */
M2C_UNK func_0027E5E8(s32);                         /* extern */
M2C_UNK func_0027E638(s32);                         /* extern */
M2C_UNK func_00429448(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_00429498(void *);                      /* extern */
extern M2C_UNK D_00556580;
extern void *D_00627080;
extern M2C_UNK D_00627098;

s32 func_0027E4E8(s32 arg0, s32 arg1) {
    s32 var_5;

    func_00250FB0();
    if (arg1 != 0x1D) {
        if (arg1 < 0x1E) {
            if (arg1 < 0x19) {
                if (arg1 >= 0x17) {
                    func_0027E0A0(arg0);
                    if (M2C_FIELD(D_00627080, s32 *, 0x44) & 8) {
                        var_5 = M2C_FIELD(&D_00627098, s32 *, 8);
                        if (M2C_FIELD(&D_00627098, u16 *, 0x10) != 0) {
                            var_5 = M2C_FIELD(func_0014EE88(&D_00627098, M2C_FIELD(&D_00627098, s32 *, 0xC)), s32 *, 0x42C);
                        }
                        func_00429448(&D_00556580, var_5, 0x3F800000);
                        return 1;
                    }
                    func_00429498(D_00627080);
                    return 1;
                }
                /* Duplicate return node #15. Try simplifying control flow for better match */
                return 0;
            }
            return 0;
        }
        if (arg1 != 0x1F5) {
            return 0;
        }
        func_0027E638(arg0);
        return 1;
    }
    func_0027E5E8(arg0);
    return 1;
}
