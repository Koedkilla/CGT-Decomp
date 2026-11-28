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

M2C_UNK func_003DEA08(void *, s32);                 /* extern */
void *func_003DEA88(void *);                        /* extern */

void func_003DEAA8(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        M2C_FIELD(arg0, void **, 0x10) = func_003DEA88(M2C_FIELD(arg0, void **, 0x10));
        M2C_FIELD(arg0, void **, 0x14) = func_003DEA88(M2C_FIELD(arg0, void **, 0x14));
        func_003DEA08(M2C_FIELD(arg0, void **, 0x10), arg1);
        func_003DEA08(M2C_FIELD(arg0, void **, 0x14), arg1);
        M2C_FIELD(arg0, void **, 0x18) = func_003DEA88(M2C_FIELD(arg0, void **, 0x18));
        M2C_FIELD(arg0, void **, 0x1C) = func_003DEA88(M2C_FIELD(arg0, void **, 0x1C));
        func_003DEAA8(M2C_FIELD(arg0, void **, 0x18), arg1);
        func_003DEAA8(M2C_FIELD(arg0, void **, 0x1C), arg1);
    }
}
