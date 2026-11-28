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

M2C_UNK func_004C742C(s8 *, M2C_UNK *);             /* extern */
s32 func_004C7960(M2C_UNK *);                       /* extern */
extern M2C_UNK D_00601700;
extern s8 D_00636AB8;

s8 *func_00303398(void *arg0, M2C_UNK *arg1) {
    if (M2C_FIELD(arg0, M2C_UNK **, 0x220) != NULL) {
        D_00636AB8 = 0;
        func_004C742C(&D_00636AB8, M2C_FIELD(arg0, M2C_UNK **, 0x220));
        if (func_004C7960(arg1) != 0) {
            func_004C742C(&D_00636AB8, &D_00601700);
            func_004C742C(&D_00636AB8, arg1);
        }
        return &D_00636AB8;
    }
    return NULL;
}
