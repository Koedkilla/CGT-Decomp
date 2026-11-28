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

M2C_UNK *func_00379068(s32);                        /* extern */
M2C_UNK func_00379180(s32, M2C_UNK *);              /* extern */
s32 func_0040E878();                                /* extern */
M2C_UNK func_004C742C(s32, M2C_UNK *);              /* extern */
M2C_UNK func_004C7848(s32, s32);                    /* extern */
extern M2C_UNK D_0060C638;
extern M2C_UNK D_0060C640;

void func_0040E950(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 != 0) {
        func_004C7848(arg1, arg0);
        func_00379180(arg1, &D_0060C638);
    }
    if (arg2 != 0) {
        if (func_0040E878() == 0) {
            func_004C7848(arg2, arg0);
            func_00379180(arg2, &D_0060C640);
        } else {
            func_004C7848(arg2, func_0040E878());
            func_004C742C(arg2, func_00379068(arg0));
            func_004C742C(arg2, &D_0060C640);
        }
    }
}
